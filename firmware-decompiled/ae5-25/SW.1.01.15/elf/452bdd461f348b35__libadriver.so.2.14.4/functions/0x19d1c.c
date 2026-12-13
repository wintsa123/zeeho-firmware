// 功能：功能未能确认；可见对 PerformanceChecker::PerformanceChecker、AUDIF_CmdProcess 的调用。
// 名称：unInit
// 地址：0x19d1c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::unInit() */

undefined4 __thiscall SpAdcWithRt::unInit(SpAdcWithRt *this)

{
  PerformanceChecker aPStack_28 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_28,"spaudif_8388/SpAdcwithRt.cpp","unInit",0x196,10,(char *)0x0);
  AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  AUDIF_Clean_Audio_Buf(6);
  if ((*(uchar **)(this + 8) != (uchar *)0x0) && (*(int *)(this + 0xc) != 0)) {
    AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 8),*(int *)(this + 0xc));
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  PerformanceChecker::~PerformanceChecker(aPStack_28);
  return 0;
}
