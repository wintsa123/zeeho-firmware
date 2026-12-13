// 功能：功能未能确认；可见对 __android_log_print、rfc_timer_expired 的调用。
// 名称：rfc_ctrl_ack_timer_event
// 地址：0x28134c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_ctrl_ack_timer_event(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  int local_24;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f608);
  }
  rfc_timer_expired(param_2,auStack_28);
  uVar1 = *(undefined2 *)(local_24 + 0x44);
  rfc_shutdown_session(auStack_28,0x100d);
  L2CA_DisconnectReq(uVar1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
