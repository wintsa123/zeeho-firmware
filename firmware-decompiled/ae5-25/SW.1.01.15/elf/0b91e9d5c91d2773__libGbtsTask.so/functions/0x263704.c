// 功能：功能未能确认；可见对 timer_cancel、timer_start 的调用。
// 名称：acl_af_send_hci_connect_cancel
// 地址：0x263704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_send_hci_connect_cancel(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_1 + 0x28);
  timer_start(param_1 + 0x28,0,&DAT_002627b1,*param_2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
