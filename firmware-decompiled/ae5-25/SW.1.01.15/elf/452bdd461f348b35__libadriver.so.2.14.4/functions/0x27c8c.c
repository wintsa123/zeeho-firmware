// 功能：功能未能确认；可见对 PerformanceChecker::PerformanceChecker、PerformanceChecker 的调用。
// 名称：AUDIF_GetRiscSoundShareBufferSize
// 地址：0x27c8c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AUDIF_GetRiscSoundShareBufferSize() */

undefined4 AUDIF_GetRiscSoundShareBufferSize(void)

{
  undefined4 uVar1;
  PerformanceChecker aPStack_20 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_20,"spaudif_8388/auddrv_linux.cpp","AUDIF_GetRiscSoundShareBufferSize",0x8a,1,
             (char *)0x0);
  uVar1 = *(undefined4 *)(DAT_00043670 + 8);
  PerformanceChecker::~PerformanceChecker(aPStack_20);
  return uVar1;
}
