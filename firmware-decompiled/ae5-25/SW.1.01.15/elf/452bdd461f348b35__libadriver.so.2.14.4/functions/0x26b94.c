// 功能：功能未能确认；可见对 AudioAutoDump::resume、audioPrint 的调用。
// 名称：dumpDataStart
// 地址：0x26b94
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::dumpDataStart() */

undefined4 __thiscall SpSnd::dumpDataStart(SpSnd *this)

{
  AudioAutoDump::resume((AudioAutoDump *)(this + 0x20));
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpSnd.cpp","dumpDataStart",0x1ab,
             "start dump riscsound data.\n");
  return 0;
}
