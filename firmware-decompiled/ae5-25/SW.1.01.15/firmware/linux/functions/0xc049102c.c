// 功能：将调用转交给 do_sys_ftruncate，不传入参数。
// 名称：sys_ftruncate64
// 地址：0xc049102c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_ftruncate64(void)

{
  do_sys_ftruncate();
  return;
}
