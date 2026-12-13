// 功能：功能未能确认；可见对 sysconf、munmap 的调用。
// 名称：FUN_0053e58c
// 地址：0x53e58c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0053e58c(undefined4 *param_1)

{
  size_t __len;
  void *__addr;

  __addr = (void *)*param_1;
  __len = sysconf(0x1e);
  munmap(__addr,__len);
  return;
}
