// 功能：按字节填充内存（memset）。
// 名称：jzero_far
// 地址：0x3d230
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jzero_far(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}
