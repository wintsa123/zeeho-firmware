// 功能：将调用转交给 ns_capable_common。
// 名称：ns_capable
// 地址：0xc04237cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ns_capable(undefined4 param_1,undefined4 param_2)

{
  ns_capable_common(param_1,param_2,1);
  return;
}
