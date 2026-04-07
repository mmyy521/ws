#include <cstdio>
#include"rclcpp/rclcpp.hpp"
int main(int argc, char ** argv)
{
  rclcpp::init(argc,argv);
  auto node = rclcpp::Node::make_shared("hellovscode_node");
  RCLCPP_INFO(node->get_logger(),"hello world pkg02_hellovscode_cpp222222222 package");
  rclcpp::shutdown();
  return 0;
}
