// 功能：实现 direct_gettid：处理相关业务逻辑；调用 syscall、getpid，根据条件分支处理。
// 名称：direct_gettid
// 地址：0x20070
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_gettid(void)

{
  long lVar1;

  lVar1 = syscall(0xe0);
  if (lVar1 < 0) {
    getpid();
    return;
  }
  return;
}
