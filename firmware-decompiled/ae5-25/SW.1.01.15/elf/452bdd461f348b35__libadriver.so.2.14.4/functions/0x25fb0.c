// 功能：实现 dumpDataStop：清理、释放相关资源或注销对象；调用 SpRiscFifo::dumpDataStop、AudioAutoDump::suspend、audioPrint，使用字符串 "<1>[%s %s %s %d] INF:"，返回处理结果。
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
