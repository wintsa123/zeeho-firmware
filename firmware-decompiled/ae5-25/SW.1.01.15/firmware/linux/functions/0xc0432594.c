// 功能：将调用转交给 ns_capable。
// 名称：may_setgroups
// 地址：0xc0432594
// 组件：Linux
// 反编译器：Ghidra 12.2

void may_setgroups(void)

{
  ns_capable(&DAT_c0808774,6);
  return;
}
