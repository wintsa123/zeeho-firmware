// 功能：整理充电和浮充时长并提交本次充电统计，供结束充电流程调用。
// 名称：FUN_080401d4
// 地址：0x80401d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080401d4(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (DAT_2000e63a == '\x01') {
    uVar2 = (uint)(_DAT_2000e57c - _DAT_2000e640) / 1000;
    uVar1 = (int)((uint)_DAT_2000e578 - (uint)_DAT_2000e63c) / 10 & 0xffff;
    if (DAT_2000e644 != '\x01') {
      uVar3 = 0;
      goto LAB_08040238;
    }
  }
  else {
    if (DAT_2000e644 != '\x01') {
      return;
    }
    uVar2 = 0;
    uVar1 = 0;
  }
  uVar3 = (uint)(_DAT_2000e584 - _DAT_2000e648) / 1000;
LAB_08040238:
  if (99 < uVar1) {
    uVar1 = 100;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x8e0,"chargeTime=%d,floatChargeTime=%d,chargeVolume=%d",uVar2,uVar3,uVar1);
  FUN_0802645c(uVar2,uVar3,uVar1 & 0xff);
  DAT_2000e63a = 0;
  DAT_2000e644 = 0;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x8e8,"charge over...");
  return;
}
