// 功能：功能未能确认；可见对 __android_log_print、send_hci_le_set_advertising_enable 的调用。
// 名称：gattAdvertiseEnableAllEx
// 地址：0x2cbdec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseEnableAllEx(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (adv_enable == '\0') {
    return;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s enable","gattAdvertiseEnableAllEx");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_hci_le_set_advertising_enable(1);
  return;
}
