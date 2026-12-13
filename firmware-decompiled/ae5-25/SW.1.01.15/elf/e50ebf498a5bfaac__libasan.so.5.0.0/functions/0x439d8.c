// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_000435b0。
// 名称：poll
// 地址：0x439d8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  undefined *local_1c [2];

  local_1c[0] = &DAT_0010369c;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015afdc)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__fds == (pollfd *)0x0 || __nfds == 0) {
    iVar1 = (*DAT_0015afdc)(__fds,__nfds,__timeout);
    return iVar1;
  }
  FUN_000435b0(local_1c,__fds,__nfds);
  iVar1 = (*DAT_0015afdc)(__fds,__nfds,__timeout);
  FUN_0004339c(local_1c,__fds,__nfds);
  return iVar1;
}
