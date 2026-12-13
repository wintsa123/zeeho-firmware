// 功能：功能未能确认。
// 名称：FUN_000e47f4
// 地址：0xe47f4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e47f4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x54);
  return;
}
