// 功能：功能未能确认；可见对 timer_start 的调用。
// 名称：FUN_00276a6c
// 地址：0x276a6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276a6c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(int *)(param_2 + 0x10) != 0) &&
     ((param_3 == 0 || ((param_3 == 2 && (*(char *)(param_2 + 0x5b) != '\0')))))) {
    timer_start(param_2 + 0x3c,*(int *)(param_2 + 0x10),&DAT_002768ed,0,param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
