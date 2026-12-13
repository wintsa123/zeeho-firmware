// 功能：功能未能确认；可见对 AudioAutoDump::resume、audioPrint 的调用。
// 名称：dumpDataStart
// 地址：0x25f6c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::dumpDataStart() */

undefined4 __thiscall SpRiscFifo::dumpDataStart(SpRiscFifo *this)

{
  AudioAutoDump::resume((AudioAutoDump *)(this + 0x18));
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpRiscFifo.cpp","dumpDataStart",0xa6,
             "start dump riscfifo data.\n");
  return 0;
}
