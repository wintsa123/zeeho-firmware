// 功能：实现 CID_FsmRun：解析输入并执行相应处理流程；调用 fsm_16bit_run、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
