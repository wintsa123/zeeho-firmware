// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrHciCommandReq_struct 的调用。
// 名称：Send_HCI_Write_Default_Erroneous_Data_Reporting
// 地址：0x25d570
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_HCI_Write_Default_Erroneous_Data_Reporting(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(4);
  puVar2[3] = param_1 != 0;
  *puVar2 = 0x5b;
  puVar2[1] = 0xc;
  puVar2[2] = 1;
  uVar3 = CsrHciCommandReq_struct(4,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar3);
  return;
}
