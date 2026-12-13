// 功能：复制指定字节数的内存（memcpy）。
// 名称：jcopy_block_row
// 地址：0x3d224
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jcopy_block_row(void *param_1,void *param_2,int param_3)

{
  memcpy(param_2,param_1,param_3 << 7);
  return;
}
