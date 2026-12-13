// 功能：功能未能确认；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e。
// 名称：FUN_ram_02d70d78
// 地址：0x2d70d78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70d78(uint *param_1)

{
  int iVar1;
  byte local_12;
  byte local_11;

  iVar1 = FUN_ram_02d6cba2();
  local_12 = 0;
  local_11 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x828,"DVDVR_UO_Get_CurrentTitleNum");
    return 0xfffffffd;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x82e,"DVDVR_UO_Get_CurrentTitleNum");
    return 3;
  }
  FUN_ram_02d6cbce(&local_11);
  if (local_11 - 4 < 2) {
    FUN_ram_02d6d118(&local_12);
    *param_1 = (uint)local_12;
    return 0;
  }
  return 1;
}
