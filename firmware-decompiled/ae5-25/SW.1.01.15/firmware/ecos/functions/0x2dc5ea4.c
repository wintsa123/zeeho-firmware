// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d10b6c、FUN_ram_02d10b50、FUN_ram_02e6ecc0，使用字符串 "DVD_RTAV/VR_MOVIE.VRO"，并访问全局量 LAB_ram_02dc5f78，根据条件分支处理。
// 名称：FUN_ram_02dc5ea4
// 地址：0x2dc5ea4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc5ea4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_a1;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];

  if (param_2 == 0) {
    FUN_ram_02e6c0e8(auStack_58,"DVD_RTAV/VR_MOVIE.VRO");
    FUN_ram_02e6c0e8(auStack_38,"DVD_RTAV/VR_AUDIO.VRO");
  }
  else {
    FUN_ram_02e6c0e8(auStack_58);
    FUN_ram_02e6c0a2(auStack_58,"DVD_RTAV/VR_MOVIE.VRO");
    FUN_ram_02e6c0e8(auStack_38,param_2);
    FUN_ram_02e6c0a2(auStack_38,"DVD_RTAV/VR_AUDIO.VRO");
  }
  if (param_1 != 0) {
    FUN_ram_02d10b6c(param_1 + 0x330,0,0x14);
    *(undefined4 *)(param_1 + 0x344) = 0;
    *(undefined4 *)(param_1 + 0x348) = 0;
    *(undefined4 *)(param_1 + 0x34c) = 0;
  }
  iVar1 = param_1 + 0x297;
  if (*(char *)(param_1 + 0x21c) == '\0') {
    iVar2 = FUN_ram_02d10b50(iVar1,auStack_58);
    if (iVar2 == 0) {
LAB_ram_02dc5f78:
      if (*(int *)(param_1 + 0x2f4) != 0) goto LAB_ram_02dc5f8c;
    }
    else {
      FUN_ram_02e6c0e8(iVar1,auStack_58);
      if (*(int *)(param_1 + 0x2f4) != 0) {
        FUN_ram_02e6ecc0();
        *(undefined4 *)(param_1 + 0x2f4) = 0;
      }
    }
  }
  else {
    iVar2 = FUN_ram_02d10b50(iVar1,auStack_38);
    if (iVar2 == 0) goto LAB_ram_02dc5f78;
    FUN_ram_02e6c0e8(iVar1,auStack_38);
    if (*(int *)(param_1 + 0x2f4) != 0) {
      FUN_ram_02e6ecc0();
      *(undefined4 *)(param_1 + 0x2f4) = 0;
    }
  }
  uVar3 = FUN_ram_02e6e7e8(iVar1,1);
  *(undefined4 *)(param_1 + 0x2f4) = uVar3;
LAB_ram_02dc5f8c:
  FUN_ram_02e6869e("PE_MinusVR :Open FileName: %s %d\n",iVar1,*(undefined4 *)(param_1 + 0x2c8));
  FUN_ram_02e6869e("MinusVR Open VRO File Seek Done\n");
  if (*(int *)(param_1 + 0x2f4) < 0) {
    FUN_ram_02e6869e("MinusVR Open VRO File Fail\n");
    return 0xfffffffa;
  }
  iVar1 = FUN_ram_02e6ed08(*(int *)(param_1 + 0x2f4),extraout_a1,*(uint *)(param_1 + 0x2c8) << 0xb,
                           *(uint *)(param_1 + 0x2c8) >> 0x15,0);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[%s], seek fail\n","PE_DVDVR_AdjustPlaybackFile");
    return 0xffffffff;
  }
  return 0;
}
