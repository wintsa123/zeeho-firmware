// 功能：将调用转交给 xmlHashCreate。
// 名称：xmlCreateEntitiesTable
// 地址：0x30460
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCreateEntitiesTable(void)

{
  xmlHashCreate(0);
  return;
}
