// 功能：功能未能确认；可见将 1 写入 DAT_20005738 的操作。
// 名称：FUN_08021dc4
// 地址：0x8021dc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08021dc4(uint param_1)

{
  undefined4 uVar1;

  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (DAT_20007a93 == param_1) {
    return 1;
  }
  DAT_20007a93 = (byte)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x5c0,"Language=%d",param_1);
  DAT_20005738 = 1;
  uVar1 = FUN_08021d74();
  return uVar1;
}
