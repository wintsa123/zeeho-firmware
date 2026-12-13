// 功能：将调用转交给 xmlHashCopy。
// 名称：xmlCopyNotationTable
// 地址：0x57e64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCopyNotationTable(undefined4 param_1)

{
  xmlHashCopy(param_1,&LAB_00055fac_1);
  return;
}
