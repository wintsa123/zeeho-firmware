// 功能：实现 CsrBtCmScCleanupVar：清理、释放相关资源或注销对象；调用 CsrBtBdAddrZero、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScCleanupVar
// 地址：0x1a1890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScCleanupVar(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtBdAddrZero(param_1 + 0x624);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x620) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
