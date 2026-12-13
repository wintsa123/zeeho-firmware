// 功能：功能未能确认；调用 FUN_ram_02db3bdc、FUN_ram_02d1f132。
// 名称：FUN_ram_02d1f1ac
// 地址：0x2d1f1ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f1ac(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02db3bdc(*(undefined4 *)(param_1 + 0x14),param_1 + 0x18);
  *(int *)(param_1 + 4) = iVar1;
  if ((iVar1 == 0) &&
     (FUN_ram_02d1f132(*(undefined4 *)(param_1 + 0x18)), *(int *)(param_1 + 0x14) == 1)) {
    FUN_ram_02d1f01c(*(undefined4 *)(param_1 + 0x18));
  }
  return 0;
}
