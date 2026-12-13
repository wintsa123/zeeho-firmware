// 功能：将调用转交给 xmlCreateURLParserCtxt。
// 名称：xmlCreateFileParserCtxt
// 地址：0x42c0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCreateFileParserCtxt(undefined4 param_1)

{
  xmlCreateURLParserCtxt(param_1,0);
  return;
}
