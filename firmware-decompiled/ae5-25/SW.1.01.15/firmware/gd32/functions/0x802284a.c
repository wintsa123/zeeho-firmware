// 功能：更新启动提示音缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_0802284a
// 地址：0x802284a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802284a(void)

{
  byte in_r3;

  DAT_20007ed1 = DAT_20007ed1 & 0xf0 | in_r3 & 0xf;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x994,"StrtUpSoundSet:%d",in_r3 & 0xf);
  DAT_2000573c = 1;
  return;
}
