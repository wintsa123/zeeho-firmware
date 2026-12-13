// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrPmemFree 的调用。
// 名称：CsrBtHiddDeinit
// 地址：0x14bacc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  *(undefined1 *)(iVar2 + 0x7c) = 1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  while (iVar1 = CsrMessageQueuePop(iVar2 + 4,&local_22,&local_20), iVar1 != 0) {
    FUN_0014b454(local_22,local_20);
    CsrPmemFree(local_20);
  }
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    FUN_0014b454(local_22,local_20);
    CsrPmemFree(local_20);
  }
  CsrBtHiddCleanUpToIdle(iVar2);
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
