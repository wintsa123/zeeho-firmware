// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d75334。
// 名称：FUN_ram_02d77b18
// 地址：0x2d77b18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d77b18(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\0';
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1296,
                     "CDDA_NAV_GetHighPrecisionElapsedTime");
    return 0xfffffffd;
  }
  FUN_ram_02d75334(&local_11);
  if ((local_11 == '\0') || (local_11 == '\x03')) {
    return 1;
  }
  uVar2 = 0xfffffff9;
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c),0xffffffff);
  iVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c));
  return uVar2;
}
