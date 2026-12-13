// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d52418
// 地址：0x2d52418
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52418(undefined2 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xc3d,"DVD_PGC_Get_RSM_PGCN_");
    return 0xfffffffc;
  }
  if (param_1 == (undefined2 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xc42,"DVD_PGC_Get_RSM_PGCN_");
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  *param_1 = *(undefined2 *)(iVar1 + 200);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
  return 0;
}
