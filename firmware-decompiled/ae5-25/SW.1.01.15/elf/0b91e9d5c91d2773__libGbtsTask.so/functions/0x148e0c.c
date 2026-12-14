// 功能：实现 CsrBtHidhCmL2caModeChangeInd：处理相关业务逻辑；调用 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、getDeviceIdFromCid、__stack_chk_fail，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：CsrBtHidhCmL2caModeChangeInd
// 地址：0x148e0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caModeChangeInd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;

  iVar1 = __stack_chk_guard;
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    if (*(char *)(iVar3 + 8) != '\x03') {
      return;
    }
    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar3 + 4),0,0);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    uVar2 = getDeviceIdFromCid(*(undefined4 *)(iVar3 + 4),param_1);
    if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00148e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)(iVar3 + 8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
