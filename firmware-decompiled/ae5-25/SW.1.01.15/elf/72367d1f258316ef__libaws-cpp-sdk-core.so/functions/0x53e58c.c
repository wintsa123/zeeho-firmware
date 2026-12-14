// 功能：释放 fork 检测共享页：munmap 映射并清空地址，避免子进程复用；入参 param_1，返回无返回值。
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
