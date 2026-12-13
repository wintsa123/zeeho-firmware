// 功能：将调用转交给 xmlHashFree。
// 名称：xmlFreeIDTable
// 地址：0x4e068
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeIDTable(undefined4 param_1)

{
  xmlHashFree(param_1,0x4c2d1);
  return;
}
