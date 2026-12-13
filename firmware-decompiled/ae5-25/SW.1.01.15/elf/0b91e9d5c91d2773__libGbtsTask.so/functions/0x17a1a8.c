// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend 的调用。
// 名称：CsrBtHfDeactivateStateCmSdsRegisterCfmHandler
// 地址：0x17a1a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017a1ec) */

void CsrBtHfDeactivateStateCmSdsRegisterCfmHandler(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 0xc0000) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    CsrBtCmSdsUnRegisterExtReqSend
              (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    return;
  }
  return;
}
