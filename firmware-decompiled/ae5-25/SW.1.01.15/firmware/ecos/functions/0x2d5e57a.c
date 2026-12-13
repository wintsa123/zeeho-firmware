// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d54cd2。
// 名称：FUN_ram_02d5e57a
// 地址：0x2d5e57a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e57a(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1d4c,"DVD_GCU_Set_CountryCode");
  }
  else {
    local_11 = '\0';
    FUN_ram_02d54cd2(&local_11);
    if (local_11 != '\0') {
      return 0xfffffffa;
    }
    iVar1 = FUN_ram_02d556d4(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffffd;
}
