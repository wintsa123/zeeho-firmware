// 功能：功能未能确认；调用 FUN_ram_02d7f4ee、FUN_ram_02d84480。
// 名称：FUN_ram_02d854fa
// 地址：0x2d854fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d854fa(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d7f4ee();
  if ((iVar1 == 1) && (*(int *)(param_1 + 0x418) != 0)) {
    FUN_ram_02d84480(param_1 + 0x418);
  }
  return 0;
}
