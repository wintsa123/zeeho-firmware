// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6ac52、track、FUN_ram_02d1a41a、FUN_ram_02e6a5da、FUN_ram_02d10b6c，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e8d664，根据条件分支处理。
// 名称：FUN_ram_02d48816
// 地址：0x2d48816
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d48816(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_gp;
  byte local_21;

  local_21 = (byte)param_1;
  if ((4 < param_1) ||
     (iVar3 = *(int *)(unaff_gp + -0x2924), *(int *)(iVar3 + (param_1 + 2) * 4) == 0)) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                     "AUDTrkMgr_Track_Destroy",0x34e);
    FUN_ram_02e6ac52("track(%d) error\n",local_21);
    return 0xffffffff;
  }
  if (param_1 < *(byte *)(iVar3 + 0x24)) {
    bVar1 = false;
    param_1 = 0;
  }
  else {
    piVar2 = (int *)(iVar3 + (param_1 + 1) * 4);
    do {
      param_1 = param_1 - 1;
      if (param_1 == 0xffffffff) goto LAB_ram_02d48892;
      iVar5 = *piVar2;
      piVar2 = piVar2 + -1;
    } while (iVar5 == 0);
    param_1 = param_1 & 0xff;
    bVar1 = false;
    if (param_1 == 0) {
LAB_ram_02d48892:
      param_1 = 0;
      bVar1 = *(int *)(iVar3 + 8) == 0;
    }
  }
  iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(iVar3 + 0x20));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Track_Destroy");
    FUN_ram_02e6a5da("tracklist mutex lock fail");
  }
  iVar5 = *(int *)(unaff_gp + -0x2924);
  iVar3 = iVar5 + (uint)local_21 * 4;
  iVar7 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar3 + 8) = 0;
  iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(iVar5 + 0x1c));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Track_Destroy");
    FUN_ram_02e6a5da("workbase mutex lock fail");
  }
  puVar6 = *(undefined4 **)(unaff_gp + -0x2924);
  if (*(byte *)(puVar6 + 9) <= local_21) {
    *(char *)(puVar6 + 9) = (char)param_1;
    puVar4 = (undefined1 *)*puVar6;
    if ((bVar1) || (CONCAT11(puVar4[0x80],puVar4[0x81]) == 1)) {
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = (char)((param_1 + 1) * 0x100 >> 8);
    }
  }
  FUN_ram_02d10b6c(*(undefined4 *)(iVar7 + 8),0,0x2600);
  iVar3 = FUN_ram_02d1a55c(puVar6[8]);
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Track_Destroy");
    FUN_ram_02e6a5da("tracklist mutex unlock fail");
  }
  FUN_ram_02e472a8(0x5c,0xefffffff,&local_21);
  iVar3 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x1c));
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Track_Destroy");
    FUN_ram_02e6a5da("workbase mutex unlock fail");
  }
  FUN_ram_02d73e7e(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 4),*(undefined4 *)(iVar7 + 0xc));
  FUN_ram_02d1b5be(iVar7);
  FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
  FUN_ram_02e6ac52("destroy track(%d)\n",local_21);
  return 0;
}
