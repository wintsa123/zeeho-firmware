// 功能：将调用转交给 __arm_ioremap_pfn_caller，不传入参数。
// 名称：__arm_ioremap_pfn
// 地址：0xc041346c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __arm_ioremap_pfn(void)

{
  __arm_ioremap_pfn_caller();
  return;
}
