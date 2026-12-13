// 功能：更新光感下限缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08023522
// 地址：0x8023522
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08023522(void)

{
  undefined4 in_r3;

  _DAT_20007edc = (undefined2)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc9b,"lightSensorLow:%d",in_r3);
  DAT_2000573c = 1;
  return;
}
