// 功能：发送 hci_le_set_data_length。
// 名称：send_hci_le_set_data_length
// 地址：0x2cbce0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_le_set_data_length(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"send_hci_le_set_buffer_size handle:%d",param_1);
  }
  puVar3 = (undefined1 *)CsrPmemAlloc(9);
  puVar3[3] = (char)param_1;
  puVar3[4] = (char)((uint)param_1 >> 8);
  *puVar3 = 0x22;
  puVar3[2] = 6;
  puVar3[6] = 0;
  puVar3[1] = 0x20;
  puVar3[5] = 0xfb;
  puVar3[7] = 0x48;
  puVar3[8] = 1;
  uVar4 = CsrHciCommandReq_struct(9,puVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar4);
  return;
}
