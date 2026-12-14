// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d10b6c、FUN_ram_02e4851c，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e8d664，根据条件分支处理。
// 名称：FUN_ram_02d47348
// 地址：0x2d47348
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d47348(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;
  int local_38;
  int local_34;

  local_38 = 0;
  local_34 = 0;
  if (*(int *)(unaff_gp + -0x2924) == 0) {
    iVar1 = FUN_ram_02d1b476(0x28);
    *(int *)(unaff_gp + -0x2924) = iVar1;
    if (iVar1 == 0) {
      FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c","AUDTrkMgr_Init",
                       0xd9);
      FUN_ram_02e6a5da("malloc audio engine parameter error");
      return;
    }
    FUN_ram_02d10b6c(iVar1,0,0x28);
  }
  else {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Init");
    FUN_ram_02e6a5da("parameter is not null");
  }
  uVar7 = *(uint *)(unaff_gp + 0x1144);
  uVar4 = *(uint *)(unaff_gp + 0x1148);
  uVar2 = FUN_ram_02e4851c(0x4b);
  iVar1 = (uVar2 & 0xfffffc00) + 0x400;
  uVar2 = uVar4 & 0x3fffffff | 0x40000000;
  iVar6 = iVar1 - uVar2;
  if (uVar7 <= iVar6 + 0x7800U) {
    FUN_ram_02e6aab0(0x2fe3b00,"User assertion failed: \"%s\", at %s:%d\n",
                     "usedSize + AUDIO_AUXIL_TRACK_RING_BUF_SIZE < dspTotalSize","src/audio_track.c"
                     ,0x9c);
    FUN_ram_02e6a352();
  }
  FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
  FUN_ram_02e6a5da("\n\n-------init audio track mamager memory poll ------");
  FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
  FUN_ram_02e6ac52("dsp memory addr start=0x%X end=0x%X \n",uVar2,iVar1);
  FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
  FUN_ram_02e6ac52("dsp memory size total=%d  used=%d free=%d\n\n",uVar7,iVar6,uVar7 - iVar6);
  iVar1 = FUN_ram_02d73d4a("MultiTrack",iVar1,uVar7 - iVar6,*(int *)(unaff_gp + -0x2924) + 4);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                     "AUDTrkMgr_MemPool_Init",0xa7);
    FUN_ram_02e6a5da("FATAL ERROR:mem pool create failed");
    if (*(int *)(*(int *)(unaff_gp + -0x2924) + 4) != 0) {
      FUN_ram_02d73db8();
      *(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 4) = 0;
    }
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c","AUDTrkMgr_Init",0xe8)
    ;
    FUN_ram_02e6a5da("create mem pool failed");
  }
  iVar1 = *(int *)(unaff_gp + -0x2924);
  local_34 = 0;
  puVar3 = (undefined4 *)(iVar1 + 8);
  do {
    local_34 = local_34 + 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (local_34 != 5);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85e28,"AUDTrkMgr_Init",0xf4);
  }
  iVar1 = FUN_ram_02d1a3fe("Write TrackBase Mutex",*(int *)(unaff_gp + -0x2924) + 0x1c);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85e64,"AUDTrkMgr_Init",0xf9);
  }
  if (*(int *)(*(int *)(unaff_gp + -0x2924) + 0x20) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85e28,"AUDTrkMgr_Init",0xfd);
  }
  iVar1 = FUN_ram_02d1a3fe("Track List Mutex",*(int *)(unaff_gp + -0x2924) + 0x20);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85e64,"AUDTrkMgr_Init",0x102);
  }
  FUN_ram_02e472a8(0x5d,&local_38,&local_34);
  piVar5 = *(int **)(unaff_gp + -0x2924);
  *piVar5 = local_38;
  FUN_ram_02d10b6c(local_38,0,0x100);
  iVar1 = *piVar5;
  *(undefined4 *)(iVar1 + 0xc) = 0x80000000;
  *(undefined4 *)(iVar1 + 0x10) = 0x80000000;
  *(undefined4 *)(iVar1 + 0x14) = 0x80000000;
  *(undefined4 *)(iVar1 + 0x18) = 0x240000;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 3) = 0;
  *(undefined4 *)(iVar1 + 4) = 8;
  *(undefined4 *)(iVar1 + 8) = 0x100;
  FUN_ram_02e472a8(0x5c,0xffffffff,&local_34);
  FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
  FUN_ram_02e6ac52("Track Working Base : 0x%X\n",**(undefined4 **)(unaff_gp + -0x2924));
  return;
}
