// 功能：功能未能确认；可见对 dm_sm_security_req 的调用。
// 名称：CsrBtCmSmLeSecurityReqHandler
// 地址：0x1a2d68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmLeSecurityReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  dm_sm_security_req(CSR_BT_CM_IFACEQUEUE,iVar2 + 4,*(undefined2 *)(iVar2 + 0x14),
                     *(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x12),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
