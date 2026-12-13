// 功能：将调用转交给 ns_capable_common。
// 名称：capable
// 地址：0xc04237d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void capable(undefined4 param_1)

{
  ns_capable_common(&DAT_c0808774,param_1,1);
  return;
}
