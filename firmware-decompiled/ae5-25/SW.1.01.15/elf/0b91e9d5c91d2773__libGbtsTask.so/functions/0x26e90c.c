// 功能：功能未能确认；可见对 fsm_16bit_run 的调用。
// 名称：CID_FsmRun
// 地址：0x26e90c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmRun(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  fsm_16bit_run(&l2cap_cid_fsm,param_1 + 0x32,param_2,param_1,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
