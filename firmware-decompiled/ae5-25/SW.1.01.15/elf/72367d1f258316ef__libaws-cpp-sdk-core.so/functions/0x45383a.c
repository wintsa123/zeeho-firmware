// 功能：功能未能确认；可见对 aws_channel_slot_increment_read_window 的调用。
// 名称：aws_channel_slot_set_handler
// 地址：0x45383a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_set_handler(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(int *)(*(int *)(param_1 + 0x10) + 8) = param_1;
  FUN_004537ea(*(undefined4 *)(param_1 + 4));
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_2);
  uVar1 = aws_channel_slot_increment_read_window(param_1,uVar1);
  return uVar1;
}
