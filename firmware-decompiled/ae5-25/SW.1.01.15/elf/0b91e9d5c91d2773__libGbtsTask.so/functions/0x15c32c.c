// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrSchedTimerCancel、CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrBtCmRfcModeChangeReq_struct、__stack_chk_fail，操作全局量 LAB_0015c366、LAB_0015c382，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c32c
// 地址：0x15c32c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c32c(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x28) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(short *)(param_1 + 0x32) != 0) goto LAB_0015c366;
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(char *)(param_1 + 0x31) != '\x02') goto LAB_0015c366;
    uVar2 = *(uint *)(param_1 + 0x1c);
    if ((uVar2 & 0x10000) == 0) goto LAB_0015c382;
LAB_0015c354:
    CsrBtCml2caModeChangeReq_struct(uVar2,0);
    CsrBtCmPutMessageDownstream();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1c);
    if ((uVar2 & 0x10000) != 0) goto LAB_0015c354;
LAB_0015c382:
    CsrBtCmRfcModeChangeReq_struct(uVar2,0);
    CsrBtCmPutMessageDownstream();
  }
  *(undefined1 *)(param_1 + 0x31) = 0;
LAB_0015c366:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
