// 功能：功能未能确认；可见对 CsrBtCmBnepSetConnectReqFlagsFromRoles、CsrBtCmBnepConnectAcceptReq_struct 的调用。
// 名称：FUN_001b923c
// 地址：0x1b923c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b923c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtCmBnepSetConnectReqFlagsFromRoles
                    (*(undefined2 *)(param_1 + 0xe0),*(undefined2 *)(param_1 + 0xe2),1,
                     *(undefined1 *)(param_1 + 0xf5));
  CsrBtCmBnepConnectAcceptReq_struct
            (uVar2,0xb0f,uStack_20,0x69b,0x20000,*(undefined2 *)(param_1 + 0xea));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
