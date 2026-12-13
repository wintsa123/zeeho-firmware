// 功能：功能未能确认；可见对 __android_log_print、timer_start 的调用。
// 名称：acl_af_send_hci_disconnect_req
// 地址：0x263168
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_send_hci_disconnect_req(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","acl_af_send_hci_disconnect_req");
  }
  timer_start(param_1 + 0x28,0,&DAT_002628b5,*param_2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
