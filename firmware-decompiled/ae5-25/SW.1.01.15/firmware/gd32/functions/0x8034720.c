// 功能：功能未能确认；涉及imus.c，日志含“IMUS_triggerCnt=%d”；引用 0x20007727；另有写备份寄存器。
// 名称：FUN_08034720
// 地址：0x8034720
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08034720(void)

{
  int iVar1;

  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
               ,0x2ce,"IMUS_triggerCnt=%d",DAT_20007727);
  if (DAT_20007727 != '\0') {
    iVar1 = 1000;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0803d048(0xe);
  }
  return;
}
