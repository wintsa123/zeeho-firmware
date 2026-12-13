// 功能：更新开关锁提示音缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_080226da
// 地址：0x80226da
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080226da(void)

{
  byte in_r3;

  DAT_20007ed0 = DAT_20007ed0 & 0xdf | (in_r3 & 1) << 5;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x94f,"UnlckLockSoundSet:%d",in_r3 & 1);
  DAT_2000573c = 1;
  return;
}
