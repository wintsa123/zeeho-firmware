// 功能：功能未能确认；可见对 L2CA_ConnectInd 的调用。
// 名称：CID_FsmSmAccessCfmOk
// 地址：0x272d60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmSmAccessCfmOk(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_ConnectInd(param_1,*(undefined1 *)(param_1 + 0x2a));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
