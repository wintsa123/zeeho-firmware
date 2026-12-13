// 功能：将调用转交给 xmlDocFormatDump。
// 名称：xmlDocDump
// 地址：0xa49a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDocDump(undefined4 param_1,undefined4 param_2)

{
  xmlDocFormatDump(param_1,param_2,0);
  return;
}
