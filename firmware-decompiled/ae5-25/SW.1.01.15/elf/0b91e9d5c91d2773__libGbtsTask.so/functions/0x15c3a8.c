// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015c32c、CsrSchedTimerCancel、CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c3a8
// 地址：0x15c3a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c3a8(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  sVar1 = *(short *)(*param_2 + 8);
  *(short *)(param_1 + 0x32) = sVar1;
  if (sVar1 == 0) {
    if (iVar2 == __stack_chk_guard) {
      FUN_0015c32c();
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x30) == '\0') {
      if (*(int *)(param_1 + 0x28) != 0) {
        CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0,0);
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(param_1 + 0x1c),2,0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x31) = 2;
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
