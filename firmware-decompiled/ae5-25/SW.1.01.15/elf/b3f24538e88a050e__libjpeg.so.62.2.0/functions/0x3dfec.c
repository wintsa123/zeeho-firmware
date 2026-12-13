// 功能：分配堆内存（malloc）。
// 名称：jpeg_get_large
// 地址：0x3dfec
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_get_large(undefined4 param_1,size_t param_2)

{
  malloc(param_2);
  return;
}
