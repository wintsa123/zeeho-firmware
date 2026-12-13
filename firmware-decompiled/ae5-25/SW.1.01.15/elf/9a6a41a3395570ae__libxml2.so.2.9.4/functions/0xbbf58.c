// 功能：功能未能确认。
// 名称：xmlTextWriterSetQuoteChar
// 地址：0xbbf58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterSetQuoteChar(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 != 0x27 && param_2 != 0x22)) {
    return 0xffffffff;
  }
  *(char *)(param_1 + 0x1c) = (char)param_2;
  return 0;
}
