// 功能：功能未能确认；可见对 sm_l2cap_pairing_failed、sm_pairing_complete 的调用。
// 名称：sm_pairing_failed
// 地址：0x269418
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pairing_failed(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  sm_l2cap_pairing_failed(*(undefined2 *)(param_1 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_pairing_complete(param_1,param_2,1);
  return;
}
