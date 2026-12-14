// 功能：实现 CsrBtHfActivatedStateCmScoDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfpHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateCmScoDisconnectIndHandler
// 地址：0x179ff8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateCmScoDisconnectIndHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId
                    (param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtHfpHandler(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
