// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getOutUsedSize
// 地址：0x23fa4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::getOutUsedSize() */

void SpHandsfree::getOutUsedSize(void)

{
  AUDIF_Get_Bsbuf_Used(3);
  return;
}
