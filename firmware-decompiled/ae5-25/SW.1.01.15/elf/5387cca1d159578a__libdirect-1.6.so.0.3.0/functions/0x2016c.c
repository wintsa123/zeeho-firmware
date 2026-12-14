// 功能：实现 direct_sigprocmask：处理相关业务逻辑；调用 sigprocmask、__errno_location、errno2result，根据条件分支处理。
// 名称：direct_sigprocmask
// 地址：0x2016c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_sigprocmask(int param_1,sigset_t *param_2,sigset_t *param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = sigprocmask(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
