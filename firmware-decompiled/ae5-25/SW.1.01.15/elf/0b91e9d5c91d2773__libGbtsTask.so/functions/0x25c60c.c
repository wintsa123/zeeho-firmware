// 功能：功能未能确认；可见对 CsrPmemAlloc、send_to_hci 的调用。
// 名称：Send_HCI_Reject_Synchronous_Connection
// 地址：0x25c60c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_HCI_Reject_Synchronous_Connection
               (undefined1 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_3;
  *(undefined1 *)(puVar3 + 6) = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x42a;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar3);
  return;
}
