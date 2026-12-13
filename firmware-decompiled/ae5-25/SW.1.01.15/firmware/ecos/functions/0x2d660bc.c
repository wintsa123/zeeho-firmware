// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d64228。
// 名称：FUN_ram_02d660bc
// 地址：0x2d660bc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d660bc(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  ushort local_12;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xcbf,"VCD_NAV_Get_ShowCurTrkNum");
    return -3;
  }
  iVar1 = FUN_ram_02d64228(&local_12);
  if (iVar1 == 0) {
    if (local_12 == 0) {
      *param_1 = 0;
      return 0;
    }
    iVar2 = ((uint)local_12 - (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + 10))
            + 1;
  }
  else {
    iVar2 = 0;
  }
  *param_1 = iVar2;
  return iVar1;
}
