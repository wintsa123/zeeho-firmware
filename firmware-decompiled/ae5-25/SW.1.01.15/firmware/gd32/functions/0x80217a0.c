// 功能：功能未能确认；可见将 1 写入 DAT_20005737 的操作。
// 名称：FUN_080217a0
// 地址：0x80217a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_080217a0(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if (DAT_200056a4 != '\0') {
    uVar2 = *param_1;
    uVar3 = _DAT_20005634;
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x33e,"eTrip2=%d,fTrip2=%d",uVar2,_DAT_20005634);
    if (_DAT_20005634 < *param_1) {
      DAT_20005737 = 1;
      _DAT_20005634 = *param_1;
      _DAT_20005638 = param_1[1];
      _DAT_2000563c = param_1[2];
      _DAT_20005640 = param_1[3];
      _DAT_20005644 = param_1[4];
      _DAT_20005648 = param_1[5];
      _DAT_2000564c = param_1[6];
      _DAT_20005650 = param_1[7];
      uVar1 = 1;
    }
    else if (*param_1 < _DAT_20005634) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x34f,"trip2 less than before! Attention!",uVar2,uVar3);
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
