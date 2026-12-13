// 功能：将调用转交给 do_msgrcv，不传入参数。
// 名称：sys_msgrcv
// 地址：0xc04fc4f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_msgrcv(void)

{
  do_msgrcv();
  return;
}
