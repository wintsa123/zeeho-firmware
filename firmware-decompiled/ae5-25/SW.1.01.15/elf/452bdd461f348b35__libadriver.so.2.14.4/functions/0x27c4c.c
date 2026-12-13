// 功能：功能未能确认；可见对 PerformanceChecker::PerformanceChecker、PerformanceChecker 的调用。
// 名称：AUDIF_GetRiscSoundShareBufferPhys
// 地址：0x27c4c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AUDIF_GetRiscSoundShareBufferPhys() */

undefined4 AUDIF_GetRiscSoundShareBufferPhys(void)

{
  undefined4 uVar1;
  PerformanceChecker aPStack_20 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_20,"spaudif_8388/auddrv_linux.cpp","AUDIF_GetRiscSoundShareBufferPhys",0x84,1,
             (char *)0x0);
  uVar1 = *DAT_00043670;
  PerformanceChecker::~PerformanceChecker(aPStack_20);
  return uVar1;
}
