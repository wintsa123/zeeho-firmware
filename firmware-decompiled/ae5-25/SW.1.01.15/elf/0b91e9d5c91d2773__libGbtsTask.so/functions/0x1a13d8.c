// 功能：功能未能确认；可见对 dm_acl_close_req、CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmSmAclCloseReqHandler
// 地址：0x1a13d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmAclCloseReqHandler(int *param_1)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_28[0] = 0;
  local_24 = *(undefined4 *)(*param_1 + 4);
  uStack_20 = *(undefined4 *)(*param_1 + 8);
  local_1c = __stack_chk_guard;
  dm_acl_close_req(local_28,0,0);
  CsrBtCmDmLocalQueueHandler();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
