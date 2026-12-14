// 功能：实现 CsrBtAvrcpImagingClientAbortResultHandler：处理异常、断言或终止执行流程；调用 CsrPmemFree、__stack_chk_fail、AvrcpImagingAbortCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpImagingClientAbortResultHandler
// 地址：0x172bf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingClientAbortResultHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  AvrcpImagingAbortCfmSend(*(undefined2 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x14));
  return;
}
