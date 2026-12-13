// 功能：功能未能确认；可见对 __android_log_print、hfp_get_connection_addr_by_index 的调用。
// 名称：delay_disconnect_sco
// 地址：0x21db0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_disconnect_sco(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","delay_disconnect_sco");
  }
  DAT_000c04fc = 0;
  hfp_get_connection_addr_by_index(param_1,auStack_24);
  iVar1 = hfp_is_audio_connected_by_addr(auStack_24);
  if (iVar1 != 0) {
    hfp_disconnect_sco(auStack_24);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
