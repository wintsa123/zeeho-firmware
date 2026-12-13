// 功能：功能未能确认；可见对 timer_cancel 的调用。
// 名称：FLOW_Choke
// 地址：0x278344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_Choke(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  if (param_2 == 3) {
    timer_cancel(iVar2 + 0x40);
    *(undefined1 *)(iVar2 + 0x5a) = 0;
    timer_cancel(iVar2 + 0x3c);
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    timer_cancel(iVar2 + 0x44);
    return;
  }
  if ((param_2 == 0) && (*(char *)(iVar2 + 0x59) == '\0')) {
    FUN_00276888(param_1,iVar2);
    return;
  }
  return;
}
