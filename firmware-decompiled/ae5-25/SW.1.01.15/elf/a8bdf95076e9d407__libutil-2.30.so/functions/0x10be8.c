// 功能：功能未能确认；可见对 setsid、ioctl 的调用。
// 名称：login_tty
// 地址：0x10be8
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

int login_tty(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  setsid();
  iVar1 = ioctl(param_1,0x540e,0);
  if (iVar1 != -1) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar1 = dup2(param_1,0);
      if (iVar1 != -1) break;
    } while (*piVar2 == 0x10);
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar1 = dup2(param_1,1);
      if (iVar1 != -1) break;
    } while (*piVar2 == 0x10);
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar1 = dup2(param_1,2);
      if (iVar1 != -1) break;
    } while (*piVar2 == 0x10);
    if (2 < param_1) {
      close(param_1);
      return 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}
