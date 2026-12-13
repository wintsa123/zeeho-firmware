// 功能：功能未能确认；可见将 1 写入 DAT_20005734 的操作。
// 名称：FUN_08026584
// 地址：0x8026584
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08026584(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if (DAT_200056a4 != '\0') {
    uVar2 = *param_1;
    uVar3 = _DAT_200055f0;
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x2fd,"eodo=%d,fodo=%d",uVar2,_DAT_200055f0);
    if (_DAT_200055f0 < *param_1) {
      DAT_20005734 = 1;
      if (*param_1 - _DAT_200055f0 < 0x32) {
        uVar1 = 1;
      }
      else {
        FUN_080264c4(param_1,0,2);
        uVar1 = 1;
      }
    }
    else if (*param_1 < _DAT_200055f0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x317,"odo less than before! Attention!",uVar2,uVar3);
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
