// 功能：实现 CsrBtHfXStateCmConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmDisconnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateCmConnectAcceptCfmHandler
// 地址：0x17774c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateCmConnectAcceptCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) != 0xc0000) {
    return;
  }
  CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
