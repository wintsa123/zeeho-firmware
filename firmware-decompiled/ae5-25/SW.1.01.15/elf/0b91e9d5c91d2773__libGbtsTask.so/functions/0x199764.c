// 功能：功能未能确认；可见对 CsrBtCmDmUpdateAndClearCachedParamDirect 的调用。
// 名称：CsrBtCmDmUpdateAndClearCachedParamReqHandler
// 地址：0x199764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0019978e) */

void CsrBtCmDmUpdateAndClearCachedParamReqHandler(int *param_1)

{
  CsrBtCmDmUpdateAndClearCachedParamDirect
            (param_1,*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_1 + 8));
  return;
}
