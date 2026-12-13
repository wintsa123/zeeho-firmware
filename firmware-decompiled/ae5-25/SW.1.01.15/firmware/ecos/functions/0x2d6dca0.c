// 功能：功能未能确认；调用 FUN_ram_02db2b40、FUN_ram_02e6869e。
// 名称：FUN_ram_02d6dca0
// 地址：0x2d6dca0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6dca0(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[-VR]StopRetValue [%d]\n",iVar1);
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x64d,"DVDVR_StopCurrPlaybackProcess");
  }
  return iVar1;
}
