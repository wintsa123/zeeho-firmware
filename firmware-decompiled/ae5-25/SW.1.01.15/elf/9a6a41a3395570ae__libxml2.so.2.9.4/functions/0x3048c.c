// 功能：将调用转交给 xmlHashScan。
// 名称：xmlDumpEntitiesTable
// 地址：0x3048c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpEntitiesTable(undefined4 param_1,undefined4 param_2)

{
  xmlHashScan(param_2,&DAT_00030085,param_1);
  return;
}
