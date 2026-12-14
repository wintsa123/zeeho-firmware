// 功能：检查按键状态和已按下标志，按条件提交车辆事件或停车提示。
// 名称：FUN_080211e0
// 地址：0x80211e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080211e0(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0803c2ec(0x14);
  if (iVar1 == 1) {
    DAT_20005557 = '\x01';
  }
  else if (DAT_20005557 != '\x01') {
    DAT_20005567 = 0;
    return;
  }
  iVar1 = FUN_0803c2ec(0x14);
  if (iVar1 != 0) {
    DAT_20005567 = 0;
    return;
  }
  if (DAT_20005567 < 0x28) {
    DAT_20005567 = DAT_20005567 + 1;
    return;
  }
  uVar2 = FUN_0801b63c();
  if (uVar2 < 0x15) {
    DAT_20005557 = 0;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                 ,0x331,"P_KEY_LOCK");
    FUN_08020e20(0xf);
    return;
  }
  FUN_0802c178(1);
  return;
}
