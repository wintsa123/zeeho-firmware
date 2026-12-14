// 功能：实现 CsrBtCmCallbackDeinit：清理、释放相关资源或注销对象；调用 CsrBtCmCallbackDelete、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmCallbackDeinit
// 地址：0x1972fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackDeinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x5bc);
  while (iVar2 != 0) {
    CsrBtCmCallbackDelete(param_1);
    iVar2 = *(int *)(param_1 + 0x5bc);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
