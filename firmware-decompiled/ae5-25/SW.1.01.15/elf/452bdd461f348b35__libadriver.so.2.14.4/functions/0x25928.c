// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getOutUsedSize
// 地址：0x25928
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::getOutUsedSize() */

void __thiscall SpMediaStream::getOutUsedSize(SpMediaStream *this)

{
  AUDIF_Get_Bsbuf_Used(*(uint *)(this + 100));
  return;
}
