// 功能：通过过程链接表转发对 list_init 的调用。
// 名称：list_init
// 地址：0x124a0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void list_init(void)

{
  list_init();
  return;
}
