// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：dm_ble_advertising_set_enable
// 地址：0x2616c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_advertising_set_enable(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar2 + 1) = param_2;
  *(char *)(puVar2 + 2) = (char)param_1;
  *puVar2 = 0x200a;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s advertising_enable:%d","dm_ble_advertising_set_enable",
                        param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
