// 功能：功能未能确认；调用 FUN_ram_02d2e196。
// 名称：FUN_ram_02d1fa8c
// 地址：0x2d1fa8c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1fa8c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d2e196(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
