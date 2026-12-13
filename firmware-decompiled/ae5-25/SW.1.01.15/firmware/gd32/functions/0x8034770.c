// 功能：功能未能确认；涉及imus.c，日志含“triggerCnt=%d”；引用 0x20007727；可见读备份寄存器、写备份寄存器。
// 名称：FUN_08034770
// 地址：0x8034770
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08034770(void)

{
  FUN_0803d080(0xe,&DAT_20007727);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
               ,0x2dd,"triggerCnt=%d",DAT_20007727);
  FUN_0803d048(0xe,0);
  return;
}
