// 功能：将调用转交给 __do_fixup_smp_on_up，不传入参数。
// 名称：fixup_smp
// 地址：0xc04092a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fixup_smp(void)

{
  __do_fixup_smp_on_up();
  return;
}
