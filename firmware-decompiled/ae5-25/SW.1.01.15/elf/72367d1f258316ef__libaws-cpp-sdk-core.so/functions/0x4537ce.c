// 功能：调用 aws_event_loop_thread_is_callers_thread 并返回其结果。
// 名称：aws_channel_thread_is_callers_thread
// 地址：0x4537ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_thread_is_callers_thread(int param_1)

{
  undefined4 uVar1;

  uVar1 = aws_event_loop_thread_is_callers_thread(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
