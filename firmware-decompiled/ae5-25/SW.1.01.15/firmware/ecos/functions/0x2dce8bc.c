// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02dce8bc
// 地址：0x2dce8bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce8bc(uint param_1,uint param_2)

{
  int iVar1;
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[HWRES][ERR][%s:%d]%s","releaseHwRes",0x5c,"invalid inst id.\n");
    return 0;
  }
  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x2d8));
  if ((param_2 & 1) != 0) {
    iVar1 = *(int *)(unaff_gp + 0x2d0 + param_1 * 4);
    if (iVar1 < 1) {
      FUN_ram_02e6869e("[HWRES][ERR][%s:%d]%s","releaseHwRes",0x6d,
                       "bug:can not enter here,decoder instance have not used\n");
    }
    else {
      *(int *)(unaff_gp + 0x2d0 + param_1 * 4) = iVar1 + -1;
    }
  }
  if ((param_2 >> 1 & 1) != 0) {
    iVar1 = *(int *)(unaff_gp + 0x2c8 + param_1 * 4);
    if (iVar1 < 1) {
      FUN_ram_02e6869e("[HWRES][ERR][%s:%d]%s","releaseHwRes",0x7a,
                       "bug:can not enter here,render instance have not used\n");
    }
    else {
      *(int *)(unaff_gp + 0x2c8 + param_1 * 4) = iVar1 + -1;
    }
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x2d8));
  return 1;
}
