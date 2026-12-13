// 功能：发送 dm_ble_update_connection_parameters_cfm。
// 名称：send_dm_ble_update_connection_parameters_cfm
// 地址：0x2609c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_ble_update_connection_parameters_cfm(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *(undefined1 *)(puVar2 + 2) = param_1;
  *puVar2 = 0x351;
  tbdaddr_copy(puVar2 + 4,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
