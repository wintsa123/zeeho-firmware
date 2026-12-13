// 功能：将调用转交给 __block_write_begin_int，不传入参数。
// 名称：__block_write_begin
// 地址：0xc04b1600
// 组件：Linux
// 反编译器：Ghidra 12.2

void __block_write_begin(void)

{
  __block_write_begin_int();
  return;
}
