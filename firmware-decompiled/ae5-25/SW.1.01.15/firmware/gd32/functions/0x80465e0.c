// 功能：周期维护车辆通信配置记录。按计时差刷新缓存状态，条件满足时更新待发数据或提交持久化请求，记录处理进度。
// 名称：FUN_080465e0
// 地址：0x80465e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080465e0(void)

{
  int iVar1;
  byte *pbVar2;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;

  iVar1 = FUN_0803e578();
  if (299 < (uint)(iVar1 - _DAT_2000e73c)) {
    _DAT_2000e73c = FUN_0803e578();
    iVar1 = FUN_08024024(&local_18);
    if (iVar1 == 1) {
      if (DAT_2000e68b < 3) {
        DAT_2000e68b = DAT_2000e68b + 1;
        FUN_080207e4(4,"read skCode",&local_18,0x10,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2d77);
      }
      FUN_0801c71c(2);
      iVar1 = FUN_0801c014();
      if (iVar1 == 0) {
        pbVar2 = (byte *)FUN_0801c028();
        local_28 = (uint)pbVar2[1] << 0x10 | (uint)*pbVar2 << 0x18 | (uint)pbVar2[3] |
                   (uint)pbVar2[2] << 8;
        local_24 = (uint)pbVar2[5] << 0x10 | (uint)pbVar2[4] << 0x18 | (uint)pbVar2[7] |
                   (uint)pbVar2[6] << 8;
        local_38 = (uint)local_17 << 0x10 | (uint)local_18 << 0x18 | (uint)local_15 |
                   (uint)local_16 << 8;
        local_34 = (uint)local_13 << 0x10 | (uint)local_14 << 0x18 | (uint)local_11 |
                   (uint)local_12 << 8;
        local_30 = (uint)local_f << 0x10 | (uint)local_10 << 0x18 | (uint)local_d |
                   (uint)local_e << 8;
        local_2c = (uint)local_b << 0x10 | (uint)local_c << 0x18 | (uint)local_9 |
                   (uint)local_a << 8;
        FUN_08023fcc(0x20,&local_28,&local_38);
        local_40 = (undefined1)(local_28 >> 0x18);
        local_3f = (undefined1)(local_28 >> 0x10);
        local_3e = (undefined1)(local_28 >> 8);
        local_3d = (undefined1)local_28;
        local_3c = (undefined1)(local_24 >> 0x18);
        local_3b = (undefined1)(local_24 >> 0x10);
        local_3a = (undefined1)(local_24 >> 8);
        local_39 = (undefined1)local_24;
        FUN_0801d600(&local_40);
      }
    }
    else {
      FUN_0801c71c(1);
    }
    iVar1 = FUN_0801be8c();
    if (iVar1 == 1) {
      FUN_0801c490(6);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2da3,"request write sk code");
    }
  }
  return;
}
