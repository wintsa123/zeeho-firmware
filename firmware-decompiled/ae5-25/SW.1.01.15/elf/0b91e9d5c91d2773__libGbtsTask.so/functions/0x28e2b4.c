// 功能：功能未能确认；可见对 CsrBtUtilBllFreeLinkedList、CsrPmemFree 的调用。
// 名称：FUN_0028e2b4
// 地址：0x28e2b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028e2b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    CsrBtUtilBllFreeLinkedList(param_2 + 0x44,CsrBtUtilBllPfreeWrapper);
    CsrBtUtilBllFreeLinkedList(param_2 + 0x48,CsrBtUtilBllPfreeWrapper);
    CsrPmemFree(*(undefined4 *)(param_2 + 0x40));
    if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcCleanupPrivateInst");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
