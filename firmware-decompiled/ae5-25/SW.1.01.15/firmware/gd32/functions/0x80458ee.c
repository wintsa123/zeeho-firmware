// 功能：功能未能确认；涉及车辆状态管理，日志含“follow me home end”；写入全局状态 0x2000e606。
// 名称：FUN_080458ee
// 地址：0x80458ee
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080458ee(void)

{
  DAT_2000e606 = 0;
  FUN_0803f9dc(8,0);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2904,"follow me home end");
  return 0;
}
