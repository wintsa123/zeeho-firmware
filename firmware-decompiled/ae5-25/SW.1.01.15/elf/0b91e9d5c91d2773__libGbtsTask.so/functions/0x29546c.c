// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrHciInitScoHandle 的调用。
// 名称：CsrHciInit
// 地址：0x29546c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciInit(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined1 *)CsrPmemAlloc(0x20);
  *param_1 = puVar1;
  *puVar1 = 0;
  *(undefined2 *)(puVar1 + 2) = 0xffff;
  *(undefined2 *)(puVar1 + 4) = 0xffff;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0;
  puVar1[0x18] = 0;
  *(undefined4 *)(puVar1 + 0x1c) = 0;
  CsrHciInitScoHandle();
  CsrHciInstanceRegister(puVar1);
  uVar2 = CsrTmBlueCoreActivateTransportReq_struct(CSR_HCI_IFACEQUEUE);
  CsrSchedMessagePut(CSR_TM_BLUECORE_IFACEQUEUE,0x604,uVar2);
  return;
}
