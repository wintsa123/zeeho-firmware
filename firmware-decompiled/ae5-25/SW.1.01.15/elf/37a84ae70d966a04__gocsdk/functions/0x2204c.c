// 功能：功能未能确认；可见对 avrcp_get_status、a2dp_get_connection 的调用。
// 名称：delay_connect_avrcp
// 地址：0x2204c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_connect_avrcp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  DAT_000c0520 = 0;
  iVar2 = avrcp_get_status(param_2);
  if (((iVar2 == 1) && (iVar2 = a2dp_get_connection(param_2), iVar2 != 0xff)) ||
     ((iVar2 = avrcp_get_status(param_2), iVar2 == 1 && (iVar2 = FUN_00020ef8(), iVar2 == 0)))) {
    avrcp_connect(param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
