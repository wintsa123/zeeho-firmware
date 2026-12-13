// 功能：功能未能确认；可见对 AudioAutoDump::suspend、audioPrint 的调用。
// 名称：dumpDataStop
// 地址：0x26bdc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::dumpDataStop() */

undefined4 __thiscall SpSnd::dumpDataStop(SpSnd *this)

{
  AudioAutoDump::suspend((AudioAutoDump *)(this + 0x20));
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpSnd.cpp","dumpDataStop",0x1b3,
             "stop dump riscsound data.\n");
  return 0;
}
