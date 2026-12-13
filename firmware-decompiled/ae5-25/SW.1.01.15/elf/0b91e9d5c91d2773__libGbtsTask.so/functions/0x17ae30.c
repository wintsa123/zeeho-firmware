// 功能：将调用转交给 CsrBtHfHsDeactivateHandler，不传入参数。
// 名称：CsrBtHfActivatedStateHfDeactivateReqHandler
// 地址：0x17ae30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017ae52) */

void CsrBtHfActivatedStateHfDeactivateReqHandler(void)

{
  CsrBtHfHsDeactivateHandler();
  return;
}
