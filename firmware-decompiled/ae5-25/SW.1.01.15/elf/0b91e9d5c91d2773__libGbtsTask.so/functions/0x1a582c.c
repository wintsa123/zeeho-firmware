// 功能：将调用转交给 CsrBtCmDmLocalQueueHandler，不传入参数。
// 名称：CsrBtCmDmHciWriteAutoFlushTimeoutCompleteHandler
// 地址：0x1a582c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a584e) */

void CsrBtCmDmHciWriteAutoFlushTimeoutCompleteHandler(void)

{
  CsrBtCmDmLocalQueueHandler();
  return;
}
