// 功能：将调用转交给 kvfree。
// 名称：lzorle_exit
// 地址：0xc0510c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void lzorle_exit(int param_1)

{
  kvfree(*(undefined4 *)(param_1 + 0x40));
  return;
}
