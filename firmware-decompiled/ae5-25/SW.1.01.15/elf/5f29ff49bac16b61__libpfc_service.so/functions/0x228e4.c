// 功能：功能未能确认；可见对 GL_TimerDelete、munmap 的调用。
// 名称：SAR_ADC_disable
// 地址：0x228e4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* SAR_ADC_disable() */

void SAR_ADC_disable(void)

{
  int iVar1;

  GL_TimerDelete(DAT_00038410);
  iVar1 = munmap(DAT_00038400,DAT_000383d8);
  if (iVar1 != 0) {
    __android_log_print(6,"SAR_adc","Unmap failed\n");
  }
  close(DAT_000383f4);
  return;
}
