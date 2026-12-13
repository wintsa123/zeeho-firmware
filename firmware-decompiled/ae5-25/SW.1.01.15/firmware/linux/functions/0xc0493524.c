// 功能：将调用转交给 do_pwritev，不传入参数。
// 名称：sys_pwritev
// 地址：0xc0493524
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_pwritev(void)

{
  do_pwritev();
  return;
}
