// 功能：实现 CsrBtCmAlwaysSupportMasterRoleReqHandler：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
