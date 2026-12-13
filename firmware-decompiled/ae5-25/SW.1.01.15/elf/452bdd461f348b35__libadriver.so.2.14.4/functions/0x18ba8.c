// 功能：将调用转交给 AUDIF_Get_Bsbuf_Free。
// 名称：getInFreeSize
// 地址：0x18ba8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::getInFreeSize() */

void __thiscall SpAdc::getInFreeSize(SpAdc *this)

{
  AUDIF_Get_Bsbuf_Free(*(uint *)(this + 4));
  return;
}
