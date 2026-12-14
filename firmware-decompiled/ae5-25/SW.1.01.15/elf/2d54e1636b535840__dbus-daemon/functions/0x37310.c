// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll、__errno_location、FUN_000372c8、FUN_000372ec，操作全局量 LAB_0003734c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037310
// 地址：0x37310
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00037310(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  nfds_t __nfds;
  pollfd local_28 [2];

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar3 < 0) {
    if (iVar2 < 0) {
      return 0;
    }
    __nfds = 1;
    iVar3 = 0;
  }
  else {
    __nfds = 1;
    local_28[0].events = 1;
    local_28[0].revents = 0;
    local_28[0].fd = iVar3;
    if (iVar2 < 0) goto LAB_0003734c;
    iVar3 = 1;
    __nfds = 2;
  }
  local_28[iVar3].fd = iVar2;
  local_28[iVar3].events = 1;
  local_28[iVar3].revents = 0;
LAB_0003734c:
  do {
    iVar2 = poll(local_28,__nfds,0);
    if (-1 < iVar2) {
      param_2 = param_2 & 1;
      if (iVar2 != 0) {
        param_2 = 0;
      }
      if (param_2 != 0) {
        while (iVar2 = poll(local_28,__nfds,-1), iVar2 < 0) {
          piVar1 = __errno_location();
          if (*piVar1 != 4) {
            return 0;
          }
        }
      }
      if (iVar2 == 0) {
        return 0;
      }
      do {
        __nfds = __nfds - 1;
        if (local_28[__nfds].fd == *(int *)(param_1 + 0xc)) {
          FUN_000372c8(param_1,(int)local_28[__nfds].revents);
        }
        else if (local_28[__nfds].fd == *(int *)(param_1 + 8)) {
          FUN_000372ec(param_1,(int)local_28[__nfds].revents);
        }
      } while (__nfds != 0);
      return 1;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0;
}
