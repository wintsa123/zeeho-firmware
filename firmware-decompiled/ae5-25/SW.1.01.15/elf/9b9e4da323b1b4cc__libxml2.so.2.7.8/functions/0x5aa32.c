// 功能：将调用转交给 xmlXPathErr。
// 名称：xmlXPatherror
// 地址：0x5aa32
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPatherror(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xmlXPathErr(param_1,param_4);
  return;
}
