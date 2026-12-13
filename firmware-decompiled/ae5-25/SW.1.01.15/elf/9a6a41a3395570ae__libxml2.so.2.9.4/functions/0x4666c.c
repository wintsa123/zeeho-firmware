// 功能：将调用转交给 xmlSAXParseMemoryWithData。
// 名称：xmlRecoverMemory
// 地址：0x4666c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRecoverMemory(undefined4 param_1,undefined4 param_2)

{
  xmlSAXParseMemoryWithData(0,param_1,param_2,1,0);
  return;
}
