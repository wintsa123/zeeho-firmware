// 功能：将调用转交给 xmlHashFree。
// 名称：xmlFreeIDTable
// 地址：0x57fc4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeIDTable(undefined4 param_1)

{
  xmlHashFree(param_1,0x558b5);
  return;
}
