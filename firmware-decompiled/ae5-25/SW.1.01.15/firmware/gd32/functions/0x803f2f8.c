// 功能：处理 SoC 断电通知，并在结束时记录 PM_SocPowerOFF DONE。
// 名称：FUN_0803f2f8
// 地址：0x803f2f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f2f8(void)

{
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x14b,"PM_SocPowerOFF");
  FUN_08048e74(0);
  DAT_2000e4e4 = 0;
  FUN_0803bfb4(0x25,0);
  FUN_0803bfb4(0x1a,0);
  FUN_0803bfb4(0x17,0);
  FUN_0803bfb4(0x16,0);
  FUN_0803bfb4(0x26,0);
  FUN_0803bfb4(0x27,0);
  DAT_2000e4ec = 1;
  FUN_0803bfb4(0x1d,0);
  FUN_0803c59c();
  FUN_0802e114();
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x162,"PM_SocPowerOFF DONE");
  return;
}
