// 功能：功能未能确认；可见对 generic_permission、pid_task 的调用。
// 名称：proc_fd_permission
// 地址：0xc04c8b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_fd_permission(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = generic_permission();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = pid_task(*(undefined4 *)(param_1 + -0x28),0);
  if ((iVar2 != 0) &&
     (*(int *)(iVar2 + 0x338) == *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x338)))
  {
    iVar1 = 0;
  }
  return iVar1;
}
