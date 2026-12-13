// 功能：调用 aws_event_loop_remove_local_object 并返回其结果。
// 名称：aws_channel_remove_local_object
// 地址：0x4533d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_remove_local_object(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = aws_event_loop_remove_local_object(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return uVar1;
}
