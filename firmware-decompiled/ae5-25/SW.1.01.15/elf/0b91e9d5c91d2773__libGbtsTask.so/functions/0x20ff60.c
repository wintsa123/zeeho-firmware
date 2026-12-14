// 功能：实现 CsrBtGattReadRemoteLeNameCfmSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadRemoteLeNameCfmSerFree
// 地址：0x20ff60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadRemoteLeNameCfmSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 4) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
