// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d4d486
// 地址：0x2d4d486
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4d486(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x26c,"_DVD_PGC_UnSetSendOutGCUMsgFlg"
                    );
    return;
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x59) = 0;
  return;
}
