// 功能：功能未能确认；可见对 sigprocmask 的调用。
// 名称：__longjmp_chk
// 地址：0x41e1230c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __longjmp_chk(int param_1,int param_2)

{
  int iVar1;

  FUN_41d97358();
  if (*(int *)(param_1 + 0x100) != 0) goto LAB_41e1232a;
  do {
    iVar1 = param_2;
    if (param_2 == 0) {
      iVar1 = 1;
    }
    FUN_41e12340(param_1,iVar1);
LAB_41e1232a:
    sigprocmask(2,(sigset_t *)(param_1 + 0x104),(sigset_t *)0x0);
  } while( true );
}
