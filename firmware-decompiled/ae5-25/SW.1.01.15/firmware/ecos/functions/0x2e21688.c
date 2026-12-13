// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e21688
// 地址：0x2e21688
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21688(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n",
                     "PSM_DestroyWorkingPGPmt");
    return 0;
  }
  iVar1 = FUN_ram_02e215de();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_ram_02e21462(param_1,iVar1);
  return 1;
}
