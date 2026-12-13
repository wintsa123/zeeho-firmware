// 功能：将调用转交给 CsrBtHfSendHfDeactivateCfm。
// 名称：CsrBtHfNullStateDeactivateReqHandler
// 地址：0x1798d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001798fe) */

void CsrBtHfNullStateDeactivateReqHandler(undefined4 param_1)

{
  CsrBtHfSendHfDeactivateCfm(param_1,0,0x10);
  return;
}
