// 功能：功能未能确认；可见对 PerformanceChecker::PerformanceChecker、PerformanceChecker 的调用。
// 名称：AUDIF_GetRiscSoundShareBufferUnCache
// 地址：0x27c0c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AUDIF_GetRiscSoundShareBufferUnCache() */

undefined4 AUDIF_GetRiscSoundShareBufferUnCache(void)

{
  undefined4 uVar1;
  PerformanceChecker aPStack_20 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_20,"spaudif_8388/auddrv_linux.cpp","AUDIF_GetRiscSoundShareBufferUnCache",0x7e,
             1,(char *)0x0);
  uVar1 = *(undefined4 *)(DAT_00043670 + 4);
  PerformanceChecker::~PerformanceChecker(aPStack_20);
  return uVar1;
}
