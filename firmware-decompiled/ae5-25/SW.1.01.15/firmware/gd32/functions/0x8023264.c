// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08023264
// 地址：0x8023264
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08023264(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007ed7 & 0x7f) >> 4 == param_1) {
    return 1;
  }
  DAT_20007ed7 = DAT_20007ed7 & 0x8f | (byte)((param_1 & 7) << 4);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb97,"ShckSnvtySet:%d",param_1 & 7);
  DAT_2000573c = 1;
  return 1;
}
