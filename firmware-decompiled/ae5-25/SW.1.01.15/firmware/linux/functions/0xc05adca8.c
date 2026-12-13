// 功能：将调用转交给 __raw_writesw。
// 名称：nand_write_buf16
// 地址：0xc05adca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_write_buf16(int param_1,undefined4 param_2,int param_3)

{
  __raw_writesw(*(undefined4 *)(param_1 + 0x23c),param_2,param_3 >> 1);
  return;
}
