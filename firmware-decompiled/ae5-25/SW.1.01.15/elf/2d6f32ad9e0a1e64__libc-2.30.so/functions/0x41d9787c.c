// 功能：实现 sigstack：处理相关业务逻辑；调用 sigaltstack，操作全局量 LAB_41d9789c，根据条件分支处理，返回处理结果。
// 名称：sigstack
// 地址：0x41d9787c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigstack(sigstack *__ss,sigstack *__oss)

{
  int iVar1;
  sigaltstack *__oss_00;
  sigaltstack *__ss_00;
  sigaltstack local_20;
  sigaltstack local_14;

  if (__oss == (sigstack *)0x0) {
    if (__ss == (sigstack *)0x0) {
      iVar1 = sigaltstack((sigaltstack *)0x0,(sigaltstack *)0x0);
      return iVar1;
    }
    __oss_00 = (sigaltstack *)0x0;
  }
  else {
    __oss_00 = &local_14;
    __ss_00 = (sigaltstack *)0x0;
    if (__ss == (sigstack *)0x0) goto LAB_41d9789c;
  }
  local_20.ss_sp = __ss->ss_sp;
  local_20.ss_flags = (int)(__ss->ss_onstack != 0);
  __ss_00 = &local_20;
  local_20.ss_size = (size_t)local_20.ss_sp;
LAB_41d9789c:
  iVar1 = sigaltstack(__ss_00,__oss_00);
  if (iVar1 == 0 && __oss != (sigstack *)0x0) {
    __oss->ss_onstack = local_14.ss_flags & 1;
    __oss->ss_sp = local_14.ss_sp;
  }
  return iVar1;
}
