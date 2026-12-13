// 功能：将调用转交给 xmlHashCopy。
// 名称：xmlCopyAttributeTable
// 地址：0x57d40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCopyAttributeTable(undefined4 param_1)

{
  xmlHashCopy(param_1,0x578d9);
  return;
}
