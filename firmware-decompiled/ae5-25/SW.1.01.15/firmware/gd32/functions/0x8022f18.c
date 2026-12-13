// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08022f18
// 地址：0x8022f18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08022f18(uint param_1)

{
  undefined1 uVar1;

  if (DAT_200056a4 == '\x01') {
    if (-((int)((uint)DAT_20007ed6 << 0x1d) >> 0x1f) == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007ed6 = DAT_20007ed6 & 0xfb | (byte)((param_1 & 1) << 2);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xb03,"autoPark=%d",param_1 & 1);
      DAT_2000573c = 1;
      FUN_08022ebc();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
