// 功能：功能未能确认；可见对 CsrBtCmScDmPinRequestNegRes 的调用。
// 名称：CsrBtScRejectDmSmPinRequestInd
// 地址：0x183a70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183a9a) */

void CsrBtScRejectDmSmPinRequestInd(int param_1)

{
  CsrBtCmScDmPinRequestNegRes
            (*(undefined4 *)(*(int *)(param_1 + 0x20) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
  return;
}
