// 功能：将调用转交给 splice_from_pipe，不传入参数。
// 名称：generic_splice_sendpage
// 地址：0xc04ad7bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_splice_sendpage(void)

{
  splice_from_pipe();
  return;
}
