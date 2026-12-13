// 功能：将调用转交给 __udivsi3，不传入参数。
// 名称：__aeabi_uidivmod
// 地址：0xc052d814
// 组件：Linux
// 反编译器：Ghidra 12.2

void __aeabi_uidivmod(void)

{
  __udivsi3();
  return;
}
