// 功能：将调用转交给 splice_from_pipe，不传入参数。
// 名称：splice_write_null
// 地址：0xc0568008
// 组件：Linux
// 反编译器：Ghidra 12.2

void splice_write_null(void)

{
  splice_from_pipe();
  return;
}
