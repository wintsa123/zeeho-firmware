// 功能：实现 gattAdvertiseStop：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel、send_hci_le_set_advertising_enable，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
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
