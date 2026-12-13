// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08022b70
// 地址：0x8022b70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08022b70(uint param_1)

{
  undefined1 uVar1;

  if (DAT_200056a4 == '\x01') {
    if ((DAT_20007ed4 & 0xf) >> 2 == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007ed4 = DAT_20007ed4 & 0xf3 | (byte)((param_1 & 3) << 2);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xa3f,"BSDFuncSwtichSet=%d",param_1 & 3);
      DAT_2000573c = 1;
      FUN_08022b14();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
