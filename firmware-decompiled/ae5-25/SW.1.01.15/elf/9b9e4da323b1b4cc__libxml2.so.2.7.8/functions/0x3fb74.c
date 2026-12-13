// 功能：将调用转交给 xmlSAXParseMemory。
// 名称：xmlRecoverMemory
// 地址：0x3fb74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRecoverMemory(undefined4 param_1,undefined4 param_2)

{
  xmlSAXParseMemory(0,param_1,param_2,1);
  return;
}
