// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend 的调用。
// 名称：CsrBtAvUnRegisterRetry
// 地址：0x164dac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00164de2) */

void CsrBtAvUnRegisterRetry(undefined4 param_1,int param_2)

{
  CsrBtCmSdsUnRegisterExtReqSend
            (CSR_BT_AV_IFACEQUEUE,
             *(undefined4 *)(param_2 + (*(ushort *)(param_2 + 0x788) + 0x1d8) * 4),0);
  return;
}
