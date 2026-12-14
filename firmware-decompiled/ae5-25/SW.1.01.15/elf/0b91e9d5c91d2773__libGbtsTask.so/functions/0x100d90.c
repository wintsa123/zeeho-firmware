// 功能：实现 CsrBtHidhAppDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtScFreeUpstreamMessageContents、CsrBtHidhFreeUpstreamMessageContents、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHidhAppDeinit
// 地址：0x100d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhAppDeinit(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  uVar2 = *param_1;
  local_1c = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x102) {
      CsrBtScFreeUpstreamMessageContents(0x102,local_20);
    }
    else if (local_22 == 0x11f) {
      CsrBtHidhFreeUpstreamMessageContents(0x11f,local_20);
    }
    CsrPmemFree(local_20);
  }
  CsrPmemFree(uVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
