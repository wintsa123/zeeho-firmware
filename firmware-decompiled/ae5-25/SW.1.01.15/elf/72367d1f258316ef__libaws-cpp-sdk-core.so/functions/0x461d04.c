// 功能：将调用转交给 aws_message_pool_release。
// 名称：s_message_pool_mem_release
// 地址：0x461d04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_message_pool_mem_release(int param_1,undefined4 param_2)

{
  aws_message_pool_release(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),param_2);
  return;
}
