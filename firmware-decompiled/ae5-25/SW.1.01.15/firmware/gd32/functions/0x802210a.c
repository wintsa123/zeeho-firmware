// 功能：更新自动关机倒计时缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_0802210a
// 地址：0x802210a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802210a(void)

{
  undefined4 in_r3;

  DAT_20007ed3 = (undefined1)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x832,"AutCntDwnOffSet=%d",in_r3);
  DAT_2000573c = 1;
  return;
}
