// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d4d450
// 地址：0x2d4d450
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4d450(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x261,"_DVD_PGC_SetSendOutGCUMsgFlg");
    return;
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x59) = 1;
  return;
}
