// 功能：实现 CsrBtSdSearchCompleteHandler：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel、CsrBtSdSendCloseSearchInd，使用字符串 "Changing searchInst->state state from %d to %…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchCompleteHandler
// 地址：0x191adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchCompleteHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x40);
  *(uint *)(iVar3 + 0x60) = *(uint *)(iVar3 + 0x60) & ~(1 << *(sbyte *)(param_1 + 9));
  iVar1 = __stack_chk_guard;
  *(uint *)(iVar3 + 100) = *(uint *)(iVar3 + 100) & ~(1 << *(sbyte *)(param_1 + 9));
  *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0x68) & ~(1 << *(sbyte *)(param_1 + 9));
  *(uint *)(iVar3 + 0x6c) = *(uint *)(iVar3 + 0x6c) & ~(1 << (uint)*(byte *)(param_1 + 9));
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing searchInst->state state from %d to %d",
                        *(undefined1 *)(param_1 + 8),0);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0xc),0,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  CsrBtSdSendCloseSearchInd(*(undefined2 *)(param_1 + 0x10),param_2,param_3);
  if ((*(int *)(iVar3 + 0x60) == 0) && (*(int *)(iVar3 + 100) == 0)) {
    CsrBtSdSearchStopProcess(iVar3);
    CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x74),0,0);
    *(undefined4 *)(iVar3 + 0x74) = 0;
    CsrBtSdUtilDLCleanAll(iVar3);
    CsrBtSdSearchClearCodFilter(iVar3);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->searchState state from %d to %d",
                          *(undefined1 *)(iVar3 + 9),0);
    }
    *(undefined1 *)(iVar3 + 9) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
