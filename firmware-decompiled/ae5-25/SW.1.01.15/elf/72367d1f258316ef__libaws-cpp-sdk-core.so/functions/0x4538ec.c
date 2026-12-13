// 功能：功能未能确认；函数体调用了 FUN_004537ea、FUN_00452df0。
// 名称：aws_channel_slot_replace
// 地址：0x4538ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_replace(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(*(int *)(param_1 + 8) + 0xc) = param_2;
  }
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(int *)(*(int *)(param_1 + 0xc) + 8) = param_2;
  }
  if (param_1 == *(int *)(*(int *)(param_1 + 4) + 8)) {
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
  }
  FUN_004537ea(*(undefined4 *)(param_1 + 4));
  FUN_00452df0(param_1);
  return 0;
}
