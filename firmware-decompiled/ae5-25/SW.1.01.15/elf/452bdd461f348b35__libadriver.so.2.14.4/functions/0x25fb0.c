// 功能：功能未能确认；可见对 AudioAutoDump::suspend、audioPrint 的调用。
// 名称：dumpDataStop
// 地址：0x25fb0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::dumpDataStop() */

undefined4 __thiscall SpRiscFifo::dumpDataStop(SpRiscFifo *this)

{
  AudioAutoDump::suspend((AudioAutoDump *)(this + 0x18));
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","dumpDataStop",0xae,
             "stop dump riscfifo data.\n");
  return 0;
}
