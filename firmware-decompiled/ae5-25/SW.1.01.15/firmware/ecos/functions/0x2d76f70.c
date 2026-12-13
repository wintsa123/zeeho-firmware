// 功能：功能未能确认；检查 uVar1 与掩码 0x102 按位与的结果是否为零。
// 名称：FUN_ram_02d76f70
// 地址：0x2d76f70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76f70(void)

{
  uint uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd81,"CDDA_NAV_PreCheck_TransitionState"
                    );
    return 0xfffffffd;
  }
  uVar1 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88);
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
