// 功能：实现 dumpDataStart：初始化、分配或创建对象并建立所需关联；调用 SpRiscFifo::dumpDataStart、AudioAutoDump::resume、audioPrint，使用字符串 "<1>[%s %s %s %d] INF:"，返回处理结果。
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
