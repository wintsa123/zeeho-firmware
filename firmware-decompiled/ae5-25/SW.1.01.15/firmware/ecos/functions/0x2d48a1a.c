// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e6ac52、used、FUN_ram_02d1a41a、FUN_ram_02e6a5da，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e8d664，根据条件分支处理。
// 名称：FUN_ram_02d48a1a
// 地址：0x2d48a1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d48a1a(byte param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;
  byte local_a1;
  undefined1 auStack_a0 [128];

  local_a1 = param_1;
  FUN_ram_02d10b6c(auStack_a0,0,0x80);
  uVar2 = (uint)param_1;
  if ((4 < uVar2) || (*(int *)(*(int *)(unaff_gp + -0x2924) + (uVar2 + 2) * 4) == 0)) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                     "AUDTrkMgr_Set_DumpPtr",0x393);
    FUN_ram_02e6ac52("Track has not been used(%d)\n",local_a1);
    return 0xffffffff;
  }
  iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x20));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Set_DumpPtr");
    FUN_ram_02e6a5da("tracklist mutex lock fail");
  }
  iVar3 = *(int *)(*(int *)(unaff_gp + -0x2924) + (local_a1 + 2) * 4);
  iVar5 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 0x10) == 1) {
    FUN_ram_02e6a3fa(auStack_a0,"/media/sda1/track_%d_data.pcm");
    uVar1 = *(uint *)(iVar5 + 2);
    uVar4 = *(uint *)(iVar5 + 6);
    uVar4 = ((uVar4 & 0xff0000) << 8 | (uVar4 & 0xff000000) >> 8) >> 0x10 |
            ((uVar4 & 0xff) << 8 | (uVar4 & 0xff00) >> 8) << 0x10;
    iVar3 = **(int **)(unaff_gp + -0x2924) +
            (((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
            ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10) + uVar4;
    if (param_2 < uVar4) {
      uVar1 = *(uint *)(iVar5 + 10);
      FUN_ram_02d48e8a(auStack_a0,iVar3,
                       (((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10) - uVar4);
      uVar1 = *(uint *)(iVar5 + 2);
      iVar3 = (((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
              ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10) +
              **(int **)(unaff_gp + -0x2924);
      uVar4 = param_2;
    }
    else {
      if (param_2 <= uVar4) goto LAB_ram_02d48b98;
      uVar4 = param_2 - uVar4;
    }
    FUN_ram_02d48e8a(auStack_a0,iVar3,uVar4);
  }
LAB_ram_02d48b98:
  iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x1c));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Set_DumpPtr");
    FUN_ram_02e6a5da("workbase mutex lock fail");
  }
  *(uint *)(iVar5 + 6) =
       ((param_2 & 0xff0000) << 8 | (param_2 & 0xff000000) >> 8) >> 0x10 |
       ((param_2 & 0xff) << 8 | (param_2 & 0xff00) >> 8) << 0x10;
  iVar3 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x20));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Set_DumpPtr");
    FUN_ram_02e6a5da("tracklist mutex unlock fail");
  }
  FUN_ram_02e472a8(0x5c,1 << (uVar2 + 1 & 0x1f),&local_a1);
  iVar3 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x1c));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Set_DumpPtr");
    FUN_ram_02e6a5da("workbase mutex unlock fail");
  }
  return 0;
}
