// 功能：将调用转交给 __raw_writesb。
// 名称：nand_write_buf
// 地址：0xc05adcb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_write_buf(int param_1)

{
  __raw_writesb(*(undefined4 *)(param_1 + 0x23c));
  return;
}
