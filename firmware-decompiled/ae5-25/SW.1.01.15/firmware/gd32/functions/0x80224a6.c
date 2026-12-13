// 功能：更新巡航超越设置缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_080224a6
// 地址：0x80224a6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080224a6(void)

{
  byte in_r3;

  DAT_20007ed4 = DAT_20007ed4 & 0xcf | (in_r3 & 3) << 4;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8e4,"CrsOvrdFctSet:%d",in_r3 & 3);
  DAT_2000573c = 1;
  FUN_08022430();
  return 1;
}
