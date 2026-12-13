// 功能：将调用转交给 _do_fork，不传入参数。
// 名称：do_fork
// 地址：0xc041ebbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_fork(void)

{
  _do_fork();
  return;
}
