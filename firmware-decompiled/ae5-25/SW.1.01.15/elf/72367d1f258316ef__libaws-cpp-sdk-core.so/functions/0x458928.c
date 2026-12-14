// 功能：增加事件循环组引用计数
// 名称：aws_event_loop_group_acquire
// 地址：0x458928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_loop_group_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 0x18);
  }
  return param_1;
}
