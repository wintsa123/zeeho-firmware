// 功能：功能未能确认；可见对 CsrSchedMessagePut 的调用。
// 名称：CsrHciRestoreSavedMessages
// 地址：0x296214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRestoreSavedMessages
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 1;
  if (*(int *)(param_1 + 0x14) != 0) {
    param_1[0x18] = 1;
    CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,0,&CSR_HCI_IFACEQUEUE,param_4);
  }
  return;
}
