// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：Send_HCI_Disconnect
// 地址：0x25c4fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_HCI_Disconnect(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar2 + 1) = param_3;
  puVar2[2] = (short)param_1;
  *(char *)(puVar2 + 3) = (char)param_2;
  *puVar2 = 0x406;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Send_HCI_Disconnect:%02x,reason:%02x",param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
