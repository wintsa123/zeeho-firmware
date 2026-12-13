// 功能：功能未能确认；函数体调用了 FUN_0007c53c。
// 名称：FUN_000575f8
// 地址：0x575f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000575f8(int param_1,undefined4 param_2)

{
  int iVar1;

  FUN_0007c53c(*(undefined4 *)(param_1 + 0xd898));
  iVar1 = FUN_0007c53c(*(undefined4 *)(param_1 + 0xd894),param_2);
  *(int *)(param_1 + 0xd89c) = *(int *)(param_1 + 0xd89c) + iVar1 * -0x40;
  return;
}
