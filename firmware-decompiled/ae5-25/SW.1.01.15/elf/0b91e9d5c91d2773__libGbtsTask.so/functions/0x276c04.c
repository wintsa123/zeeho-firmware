// 功能：功能未能确认；可见对 timer_cancel 的调用。
// 名称：FUN_00276c04
// 地址：0x276c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276c04(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_2 + 0x40,0x41a4,&__DT_PLTGOT);
  *(undefined1 *)(param_2 + 0x5a) = 0;
  FUN_00276abc(param_1,param_2,param_3);
  if ((*(char *)(param_2 + 0x54) == '\0') || (*(byte *)(param_2 + 0x5c) != param_3)) {
    if (param_4 == 3) goto LAB_00276c52;
  }
  else if (param_4 == 3) {
    *(undefined1 *)(param_2 + 0x54) = 0;
    goto LAB_00276c52;
  }
  if ((*(int *)(param_2 + 0x38) == 6) && (*(char *)(param_2 + 0x4b) == '\0')) {
    FUN_002766f0(param_2);
  }
LAB_00276c52:
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_2 + 0x4d) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined1 *)(param_2 + 0x4b) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
