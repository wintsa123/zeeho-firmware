// 功能：实现 CsrBtCmSmCancelSppRepairInd：处理相关业务逻辑；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmCancelSppRepairInd
// 地址：0x19d1b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmCancelSppRepairInd(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x100) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x100),0);
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  bVar2 = iVar1 != __stack_chk_guard;
  *(short *)(param_1 + 0x104) = *(short *)(param_1 + 0x104) + 1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
