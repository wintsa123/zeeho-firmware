// 功能：发送 hci_write_auth_enable。
// 名称：send_hci_write_auth_enable
// 地址：0x25c5c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_write_auth_enable(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar3 + 1) = param_2;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_1;
  *puVar3 = 0xc20;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
