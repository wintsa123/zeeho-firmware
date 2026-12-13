// 功能：按配置时长推进伴我回家照明计数，达到阈值后结束照明并清除对应电源请求。
// 名称：FUN_080458c8
// 地址：0x80458c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080458c8(void)

{
  if (DAT_2000e606 != '\x01') {
    return 0;
  }
  if ((uint)_DAT_2000e60a < (uint)_DAT_2000e64e * 0x14) {
    _DAT_2000e60a = _DAT_2000e60a + 1;
    return 1;
  }
  DAT_2000e606 = 0;
  FUN_0803f9dc(8,0);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2904,"follow me home end");
  return 0;
}
