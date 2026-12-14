// 功能：实现 CsrBtOppcAppDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtOpcFreeUpstreamMessageContents、CsrBtSdFreeUpstreamMessageContents、CsrBtScFreeUpstreamMessageContents、CsrPmemFree，根据条件分支处理，包含循环遍历。
// 名称：CsrBtOppcAppDeinit
// 地址：0x146d98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOppcAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x107) {
      CsrBtOpcFreeUpstreamMessageContents(0x107,local_20);
    }
    else if (local_22 == 0x11e) {
      CsrBtSdFreeUpstreamMessageContents(0x11e,local_20);
    }
    else if (local_22 == 0x102) {
      CsrBtScFreeUpstreamMessageContents(0x102,local_20);
    }
    CsrPmemFree(local_20);
  }
  if (*(int *)(iVar2 + 0x18) != 0) {
    CsrBtFclose();
  }
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
