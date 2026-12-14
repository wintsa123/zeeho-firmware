// 功能：实现 CsrHciIncomingDataReqSerFree：清理、释放相关资源或注销对象；调用 CsrMblkDestroy、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciIncomingDataReqSerFree
// 地址：0x2a8bc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciIncomingDataReqSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrMblkDestroy();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
