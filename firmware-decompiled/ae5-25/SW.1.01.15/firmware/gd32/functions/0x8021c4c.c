// 功能：更新时间制式缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08021c4c
// 地址：0x8021c4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021c4c(void)

{
  undefined4 in_r3;

  DAT_20007a94 = (undefined1)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x560,"TimeFormat:%d",in_r3);
  DAT_20005738 = 1;
  FUN_08021be8();
  return;
}
