// 功能：功能未能确认；可见对 AUDIF_CmdProcess、audioPrint 的调用。
// 名称：stop
// 地址：0x195d8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::stop() */

undefined4 __thiscall SpAdcWithRt::stop(SpAdcWithRt *this)

{
  int iVar1;

  iVar1 = AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","stop",0x1a8,
               "stop driver failed.\n");
  }
  *(undefined4 *)(this + 0x38) = 1;
  return 0;
}
