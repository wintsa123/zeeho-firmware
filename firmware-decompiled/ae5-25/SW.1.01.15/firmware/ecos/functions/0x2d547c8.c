// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d547c8
// 地址：0x2d547c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d547c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x226e,"DVD_PGC_GetHLStatus_");
    return 0xfffffffc;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x2274,"DVD_PGC_GetHLStatus_");
    return 0xfffffffb;
  }
  iVar1 = FUN_ram_02db5676(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
