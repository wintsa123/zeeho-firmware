// 功能：功能未能确认；调用 FUN_ram_02db3ac6、FUN_ram_02db2b40。
// 名称：FUN_ram_02d6dd3a
// 地址：0x2d6dd3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6dd3a(void)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  int local_14;

  local_14 = 1;
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),&local_14);
  uVar2 = local_14 - 1;
  if ((1 < uVar2) && (local_14 != 0x100)) {
    iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e6869e("StopRetValue  [%d]\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x660,"DVDVR_StopPEProcess");
      return 0xfffffffc;
    }
  }
  FUN_ram_02db5d2c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),uVar2);
  FUN_ram_02d6d602();
  FUN_ram_02d6d670();
  return 0;
}
