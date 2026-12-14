// 功能：实现 CsrBtSdSearchInquiryStartFirst：查询、读取或获取所需数据；调用 CsrSchedTimerCancel、CsrSchedTimerSet、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing mainInst->searchState state from %d …"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchInquiryStartFirst
// 地址：0x1919f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchInquiryStartFirst(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xac) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0xac),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0xb4),0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    uVar3 = CsrSchedTimerSet(*(int *)(param_1 + 0xa8) * 1000,CsrBtSdSearchInquiryWindowTimeout,0,
                             param_1);
    *(undefined4 *)(param_1 + 0xac) = uVar3;
  }
  iVar2 = __stack_chk_guard;
  piVar5 = *(int **)(param_1 + 0x48);
  do {
    if (piVar5 == (int *)0x0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->searchState state from %d to %d",
                            *(undefined1 *)(param_1 + 9),1);
      }
      iVar2 = __stack_chk_guard;
      *(undefined1 *)(param_1 + 9) = 1;
      if (iVar1 != iVar2) {
LAB_00191ac2:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
LAB_000e6a54:
      CsrBtSdSearchInquiryStart(param_1);
      return;
    }
    if ((*(char *)(piVar5 + 2) == '\x01') && (iVar4 = piVar5[0xc], iVar4 != 0)) {
      if (iVar1 != __stack_chk_guard) goto LAB_00191ac2;
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->searchState state from %d to %d",
                            *(undefined1 *)(param_1 + 9),2);
      }
      *(undefined1 *)(param_1 + 9) = 2;
      uVar3 = CsrSchedTimerSet(iVar4 * 1000,CsrBtSdSearchRssiBufferTimeoutHandler,0,param_1);
      iVar1 = __stack_chk_guard;
      *(undefined4 *)(param_1 + 0x74) = uVar3;
      if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000e6a54;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
