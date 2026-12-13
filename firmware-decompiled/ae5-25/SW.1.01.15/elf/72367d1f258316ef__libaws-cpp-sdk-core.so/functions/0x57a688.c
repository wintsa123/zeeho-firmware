// 功能：返回表达式 *param_1 != -1 的值。
// 名称：aws_priority_queue_node_is_in_queue
// 地址：0x57a688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_priority_queue_node_is_in_queue(int *param_1)

{
  return *param_1 != -1;
}
