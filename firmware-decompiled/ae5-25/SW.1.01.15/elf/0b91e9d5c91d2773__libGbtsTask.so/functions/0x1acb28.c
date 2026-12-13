// 功能：功能未能确认；可见对 L2CA_RegisterReq 的调用。
// 名称：CsrBtCmL2caRegisterReqHandler
// 地址：0x1acb28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caRegisterReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = *param_1;
  uVar1 = *(undefined2 *)(iVar3 + 10);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar3 + 2);
  *(undefined2 *)(param_1 + 0x69) = uVar1;
  L2CA_RegisterReq(*(undefined2 *)(iVar3 + 4),CSR_BT_CM_IFACEQUEUE,*(undefined2 *)(iVar3 + 6),0,0);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
