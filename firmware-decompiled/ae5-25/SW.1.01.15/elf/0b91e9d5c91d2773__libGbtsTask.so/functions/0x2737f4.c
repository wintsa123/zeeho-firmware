// 功能：功能未能确认；可见对 dm_sm_acl_timeout_security、CID_Destroy 的调用。
// 名称：CID_FsmDisconnectRspNcp
// 地址：0x2737f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectRspNcp(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = dm_sm_acl_timeout_security(*(int *)(param_1 + 4) + -0x58);
  CID_Destroy(param_1,0x13,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
