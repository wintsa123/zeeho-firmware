// 功能：检查配置就绪标志，更新紧急制动闪灯缓存并标记配置变动。
// 名称：FUN_080227b8
// 地址：0x80227b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080227b8(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007ed0 >> 7) {
    return 1;
  }
  DAT_20007ed0 = DAT_20007ed0 & 0x7f | (byte)((param_1 & 1) << 7);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x97d,"EmgyBrkFlashFctSet:%d",param_1 & 1);
  DAT_2000573c = 1;
  return 1;
}
