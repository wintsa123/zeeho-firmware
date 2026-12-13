// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_080230e0
// 地址：0x80230e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080230e0(uint param_1,uint param_2)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (((DAT_20007ed7 & 0xf) == param_1) && ((DAT_20007eed & 1) == param_2)) {
    return 1;
  }
  DAT_20007ed7 = DAT_20007ed7 & 0xf0 | (byte)(param_1 & 0xf);
  DAT_20007eed = DAT_20007eed & 0xfe | (byte)(param_2 & 1);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb60,"TOAutoSdSet:%d,en=%d",param_1 & 0xf,param_2 & 1);
  DAT_2000573c = 1;
  return 1;
}
