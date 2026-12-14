// 功能：检查配置就绪，EasyGo 设置变化后更新 0x20007ed4 的高两位并登记变动。
// 名称：FUN_08022568
// 地址：0x8022568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08022568(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007ed4 >> 6) {
    return 0;
  }
  DAT_20007ed4 = DAT_20007ed4 & 0x3f | (byte)((param_1 & 3) << 6);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x90d,"EasyGoSet=%d",param_1 & 3);
  DAT_2000573c = 1;
  FUN_0802250c();
  return 1;
}
