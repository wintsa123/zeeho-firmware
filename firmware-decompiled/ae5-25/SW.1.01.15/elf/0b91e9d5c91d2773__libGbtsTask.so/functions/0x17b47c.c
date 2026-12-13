// 功能：将调用转交给 CsrBtHfpHandler，不传入参数。
// 名称：CsrBtHfActivatedStateRejectReqHandler
// 地址：0x17b47c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017b49e) */

void CsrBtHfActivatedStateRejectReqHandler(void)

{
  CsrBtHfpHandler();
  return;
}
