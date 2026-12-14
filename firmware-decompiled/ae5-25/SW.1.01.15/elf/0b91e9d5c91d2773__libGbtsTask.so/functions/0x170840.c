// 功能：实现 CsrBtAvrcpCtRequestAbortContinuationCmdSend：处理异常、断言或终止执行流程；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtAvrcpCtResetTransactionTimer、CsrPmemAlloc，操作全局量 DAT_002fd634、LAB_0017087e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtRequestAbortContinuationCmdSend
// 地址：0x170840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtRequestAbortContinuationCmdSend(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x313058);
  }
  if (param_2 == 0) goto LAB_0017087e;
  CsrBtAvrcpCtResetTransactionTimer(param_2,200000);
  if (param_4 != 0x16) {
    if (param_4 == 0x20) {
      iVar3 = *(int *)(param_2 + 0x10);
      *(undefined2 *)(iVar3 + 0x14) = 0x800c;
      *(undefined2 *)(iVar3 + 0x16) = 0x11;
      goto LAB_0017087e;
    }
    if (param_4 != 0x15) goto LAB_0017087e;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  *(undefined2 *)(iVar3 + 0xc) = 0x800c;
  *(undefined2 *)(iVar3 + 0xe) = 0x11;
LAB_0017087e:
  iVar3 = CsrPmemAlloc(0xe);
  if (param_3 == 0) {
    uVar4 = 0x41;
  }
  else {
    uVar4 = 0x40;
  }
  CsrBtAvrcpDataVendorDataInsert(iVar3,*(undefined1 *)(param_1 + 0x1f),0,0,uVar4,1);
  iVar2 = __stack_chk_guard;
  *(char *)(iVar3 + 0xd) = (char)param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpControlDataSend(param_1,0xe,iVar3);
  return;
}
