// 功能：实现 CsrBtCmSmLeSecurityReqHandler：处理相关业务逻辑；调用 dm_sm_security_req、__stack_chk_fail，根据条件分支处理。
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
