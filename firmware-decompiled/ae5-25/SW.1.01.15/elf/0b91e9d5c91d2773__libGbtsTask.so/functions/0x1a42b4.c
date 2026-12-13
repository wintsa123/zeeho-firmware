// 功能：将调用转交给 CsrBtCmDmLocalQueueHandler，不传入参数。
// 名称：CsrBtCmDmHciSniffSubRateCompleteHandler
// 地址：0x1a42b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a42d6) */

void CsrBtCmDmHciSniffSubRateCompleteHandler(void)

{
  CsrBtCmDmLocalQueueHandler();
  return;
}
