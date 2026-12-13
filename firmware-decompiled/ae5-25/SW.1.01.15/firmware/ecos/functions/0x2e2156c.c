// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2156c
// 地址：0x2e2156c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2156c(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n",
                     "PSM_RemoveAllPmtMonitor");
    return 0;
  }
  iVar1 = FUN_ram_02e21544();
  if (iVar1 != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
      FUN_ram_02e21462(param_1,*(int *)(iVar1 + 8) + iVar2 * 4);
    }
  }
  return 1;
}
