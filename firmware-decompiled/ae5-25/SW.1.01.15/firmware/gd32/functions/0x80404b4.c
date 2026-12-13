// 功能：功能未能确认；函数体调用了 FUN_080206f0、FUN_08023a10。
// 名称：FUN_080404b4
// 地址：0x80404b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080404b4(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1fd5,"save ShoPrsCustBtnModeSet=%d",param_1);
    FUN_08023a10(uVar1);
  }
  return;
}
