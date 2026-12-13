// 功能：功能未能确认；可见对 timer_cancel 的调用。
// 名称：sm_af_check_acl_detach
// 地址：0x265ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_check_acl_detach(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x50);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x20) == 0)) || (*(char *)(param_1 + 0x4c) == '\0')) {
    uVar2 = 0xffff;
  }
  else {
    timer_cancel(iVar3 + 0x20);
    uVar2 = 6;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
