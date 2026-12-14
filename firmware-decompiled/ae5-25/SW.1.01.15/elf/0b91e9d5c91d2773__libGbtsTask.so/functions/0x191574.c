// 功能：实现 CsrBtSdSearchStopProcess：解析输入并执行相应处理流程；调用 CsrBtSdSearchInquiryStop、CsrBtSdUtilGo2Idle、CsrBtSdUtilReadRemoteNameStop、ap_is_log_enable、get_log_level，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtSdSearchStopProcess
// 地址：0x191574
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchStopProcess(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  switch(*(undefined1 *)(param_1 + 6)) {
  case 1:
    CsrBtSdSearchInquiryStop();
    CsrBtSdUtilGo2Idle(param_1);
    break;
  default:
    CsrBtSdUtilGo2Idle();
    break;
  case 3:
    CsrBtSdUtilReadRemoteNameStop();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),5);
    }
    goto LAB_001915ec;
  case 4:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),5);
    }
LAB_001915ec:
    *(undefined1 *)(param_1 + 6) = 5;
    CsrBtSdUtilGo2Idle(param_1);
    break;
  case 10:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),0xb);
    }
    *(undefined1 *)(param_1 + 6) = 0xb;
    CsrBtSdUtilGo2Idle(param_1);
  }
  CsrBtCmDmHciQosSetupReq_struct(CSR_BT_SD_IFACEQUEUE,0,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
