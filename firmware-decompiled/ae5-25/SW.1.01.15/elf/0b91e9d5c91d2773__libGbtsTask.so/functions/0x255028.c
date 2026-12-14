// 功能：实现 CsrBtHcishimDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrHciFreeUpstreamMessageContents、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHcishimDeinit
// 地址：0x255028
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHcishimDeinit(void)

{
  int iVar1;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_1a,&local_18), iVar1 != 0) {
    CsrHciFreeUpstreamMessageContents(local_1a,local_18);
    CsrPmemFree(local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
