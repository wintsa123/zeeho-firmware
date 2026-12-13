// 功能：功能未能确认。
// 名称：FUN_ram_02d895fe
// 地址：0x2d895fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d895fe(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0xb8) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0xc), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x160);
}
