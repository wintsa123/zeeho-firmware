// 功能：将调用转交给 AUDIF_Get_Bsbuf_Used。
// 名称：getInUsedSize
// 地址：0x23fac
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::getInUsedSize() */

void SpHandsfree::getInUsedSize(void)

{
  AUDIF_Get_Bsbuf_Used(6);
  return;
}
