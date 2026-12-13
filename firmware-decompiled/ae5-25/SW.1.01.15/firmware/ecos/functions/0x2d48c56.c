// 功能：功能未能确认；检查条件 param_1 < 5。
// 名称：FUN_ram_02d48c56
// 地址：0x2d48c56
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d48c56(uint param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 < 5) {
    if (*(int *)(*(int *)(unaff_gp + -0x2924) + (param_1 + 2) * 4) != 0) {
      iVar2 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x20));
      if (iVar2 != 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Get_BarrierPtr");
        FUN_ram_02e6a5da("tracklist mutex lock fail");
      }
      uVar1 = *(uint *)(*(int *)(*(int *)(*(int *)(unaff_gp + -0x2924) + (param_1 + 2) * 4) + 8) +
                       0x82);
      iVar2 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x20));
      if (iVar2 != 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Get_BarrierPtr");
        FUN_ram_02e6a5da("tracklist mutex unlock fail");
      }
      return ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
             ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
    }
  }
  FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                   "AUDTrkMgr_Get_BarrierPtr",0x3c6);
  FUN_ram_02e6ac52("Track has not been used(%d)\n",param_1);
  return 0;
}
