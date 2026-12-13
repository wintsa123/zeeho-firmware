// 功能：功能未能确认；检查 uVar1 与掩码 0x102 按位与的结果是否为零。
// 名称：FUN_ram_02d689de
// 地址：0x2d689de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d689de(void)

{
  uint uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1d0c,"VCD_NAV_PreCheck_TransitionState")
    ;
    return 0xfffffffd;
  }
  uVar1 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4);
  if ((uVar1 & 0x102) != 0) {
    return 5;
  }
  if ((uVar1 & 4) != 0) {
    return 6;
  }
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  return 7;
}
