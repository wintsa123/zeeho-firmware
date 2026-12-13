// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListInit 的调用。
// 名称：CsrHqInit
// 地址：0x2978b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqInit(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = CsrPmemAlloc(0x18);
  *param_1 = uVar1;
  CsrCmnListInit(uVar1,0,0,0,param_4);
  uVar1 = CsrHciRegisterVendorSpecificEventHandlerReq_struct(CSR_HQ_IFACEQUEUE,3);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar1);
  return;
}
