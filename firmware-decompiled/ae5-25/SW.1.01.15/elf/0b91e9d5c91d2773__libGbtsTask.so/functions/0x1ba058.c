// 功能：实现 CsrBtBslXStateBslDisconnectResHandler：清理、释放相关资源或注销对象；调用 CsrBtCmBnepDisconnectRes_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateBslDisconnectResHandler
// 地址：0x1ba058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateBslDisconnectResHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmBnepDisconnectRes_struct(0,*(undefined2 *)(*(int *)(param_1 + 0xb8) + 2));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
