// 功能：功能未能确认。
// 名称：CsrBtCmAlwaysSupportMasterRoleReqHandler
// 地址：0x1a48c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmAlwaysSupportMasterRoleReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x164) = *(undefined1 *)(*param_1 + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
