// 功能：释放堆内存（free）。
// 名称：freeifaddrs
// 地址：0x41e19514
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void freeifaddrs(void *param_1)

{
  free(param_1);
  return;
}
