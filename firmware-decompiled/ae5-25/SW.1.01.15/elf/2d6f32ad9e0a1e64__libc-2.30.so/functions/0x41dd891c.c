// 功能：实现 clock：处理相关业务逻辑；调用 clock_gettime，根据条件分支处理，返回处理结果。
// 名称：clock
// 地址：0x41dd891c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
  int iVar1;
  timespec local_10;

  iVar1 = clock_gettime(2,&local_10);
  if (iVar1 == 0) {
    return local_10.tv_sec * 1000000 + local_10.tv_nsec / 1000;
  }
  return -1;
}
