// 功能：功能未能确认；可见对 __android_log_print、a2dp_get_addr_by_index 的调用。
// 名称：delay_send_play_status
// 地址：0x25078
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_send_play_status(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s %s","delay_send_play_status",param_2);
  }
  uVar3 = a2dp_get_addr_by_index(0);
  DAT_000c05a4 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00024e48(uVar3,*param_2);
  return;
}
