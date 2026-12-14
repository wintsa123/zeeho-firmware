// 功能：实现 CsrBtHfDeactivateStateCmScoDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtCmDisconnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmScoDisconnectIndHandler
// 地址：0x17a468
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmScoDisconnectIndHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
