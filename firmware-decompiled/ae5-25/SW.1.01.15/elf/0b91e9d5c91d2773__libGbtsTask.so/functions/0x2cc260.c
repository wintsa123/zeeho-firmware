// 功能：功能未能确认；可见对 __android_log_print、CsrSchedTimerCancel 的调用。
// 名称：gattAdvertiseStop
// 地址：0x2cc260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseStop(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","gattAdvertiseStop");
  }
  if (adv_start_tid != 0) {
    CsrSchedTimerCancel(adv_start_tid,0);
    adv_start_tid = 0;
  }
  send_hci_le_set_advertising_enable(0);
  adv_enable = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
