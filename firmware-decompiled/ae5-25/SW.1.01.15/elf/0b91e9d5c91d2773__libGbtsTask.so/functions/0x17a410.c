// 功能：实现 CsrBtHfDeactivateStateCmScoConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmScoDisconnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmScoConnectCfmHandler
// 地址：0x17a410
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmScoConnectCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(short *)(iVar2 + 0x16) != 0) || (*(short *)(iVar2 + 0x18) != 0xc)) {
    return;
  }
  CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar2 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
