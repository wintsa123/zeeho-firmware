// 功能：处理外设上电流程，输出 PM_Peripheral_PowerOn 日志。
// 名称：FUN_0803f420
// 地址：0x803f420
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f420(void)

{
  FUN_0803bfb4(0x19,0);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x58,"PM_Peripheral_PowerOn");
  FUN_0803baa0(1);
  FUN_0803bfb4(0x1b,1);
  FUN_0803bfb4(0x1e,1);
  FUN_0803baa0(1);
  FUN_0803bfb4(0x1c,1);
  FUN_0803bfb4(0x1d,0);
  FUN_0803bfb4(0x1f,1);
  FUN_0803baa0(2);
  FUN_0803bfb4(0x25,0);
  FUN_0803bfb4(0x18,1);
  FUN_0803baa0(2);
  FUN_0803c798();
  FUN_0801db00();
  FUN_0801daf4(1);
  DAT_2000e4e5 = 1;
  return;
}
