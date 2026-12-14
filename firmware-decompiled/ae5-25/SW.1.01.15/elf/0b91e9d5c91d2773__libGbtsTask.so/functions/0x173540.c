// 功能：实现 CsrBtAvrcpImagingDeinit：清理、释放相关资源或注销对象；调用 CsrCmnListDeinit、__stack_chk_fail、CsrPmemFree，根据条件分支处理。
// 名称：CsrBtAvrcpImagingDeinit
// 地址：0x173540
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingDeinit(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  CsrCmnListDeinit(iVar2 + 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(iVar2);
  return;
}
