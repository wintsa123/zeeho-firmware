// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015b0d8、CsrBtUtilBllFreeLinkedList、CsrBtUtilSdcRfcDeinit、CsrSchedTimerCancel、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015d174
// 地址：0x15d174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015d174(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  FUN_0015b0d8();
  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 != 0) {
    CsrBtUtilBllFreeLinkedList(iVar2 + 0x2c,CsrBtUtilBllPfreeWrapper);
    CsrBtUtilSdcRfcDeinit(iVar2 + 0x3c);
    if (*(int *)(iVar2 + 8) != 0) {
      CsrSchedTimerCancel(*(int *)(iVar2 + 8),0);
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x28));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x24));
    CsrPmemFree(iVar2);
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 != 0) {
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
    CsrPmemFree(iVar2);
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_0015d08c(param_1,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015a1d8(param_1,*(undefined1 *)(param_1 + 0xcf));
  return;
}
