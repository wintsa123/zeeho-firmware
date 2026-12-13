// 功能：功能未能确认；函数体调用了 FUN_004537ea、FUN_00452df0。
// 名称：aws_channel_slot_remove
// 地址：0x45387c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_remove(int param_1)

{
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (*(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8),
     param_1 == *(int *)(*(int *)(param_1 + 4) + 8))) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  if (param_1 == *(int *)(*(int *)(param_1 + 4) + 8)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  }
  FUN_004537ea(*(undefined4 *)(param_1 + 4));
  FUN_00452df0(param_1);
  return 0;
}
