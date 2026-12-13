// 功能：将调用转交给 ioctl。
// 名称：ashmem_get_size_region
// 地址：0x42184b80
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void ashmem_get_size_region(int param_1)

{
  ioctl(param_1,0x7704);
  return;
}
