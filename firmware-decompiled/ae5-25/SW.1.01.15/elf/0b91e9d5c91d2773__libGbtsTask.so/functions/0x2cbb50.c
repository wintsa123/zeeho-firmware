// 功能：发送 hci_le_set_advertising_rsp_data。
// 名称：send_hci_le_set_advertising_rsp_data
// 地址：0x2cbb50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_le_set_advertising_rsp_data(undefined1 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  undefined4 uVar6;
  undefined1 *puVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"send_hci_le_set_advertising_rsp_data");
  }
  puVar3 = (undefined1 *)CsrPmemAlloc(param_2 + 4);
  puVar7 = (undefined1 *)(param_2 & 0xff);
  *puVar3 = 9;
  puVar3[1] = 0x20;
  puVar3[3] = (char)param_2;
  if (0 < (int)param_2) {
    puVar7 = puVar3 + 3;
  }
  puVar3[2] = (char)param_2 + '\x01';
  if (0 < (int)param_2) {
    puVar5 = param_1;
    do {
      puVar4 = puVar5 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = *puVar5;
      puVar5 = puVar4;
    } while (puVar4 != param_1 + param_2);
  }
  print_hex("advertising_rsp:",puVar3,param_2 + 3);
  uVar6 = CsrHciCommandReq_struct(param_2 + 4 & 0xffff,puVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,iVar1,uVar6);
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600);
  return;
}
