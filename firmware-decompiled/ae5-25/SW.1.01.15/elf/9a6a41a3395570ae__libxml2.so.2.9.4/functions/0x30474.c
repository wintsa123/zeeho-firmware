// 功能：将调用转交给 xmlHashCopy。
// 名称：xmlCopyEntitiesTable
// 地址：0x30474
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCopyEntitiesTable(undefined4 param_1)

{
  xmlHashCopy(param_1,&LAB_0002f638_1);
  return;
}
