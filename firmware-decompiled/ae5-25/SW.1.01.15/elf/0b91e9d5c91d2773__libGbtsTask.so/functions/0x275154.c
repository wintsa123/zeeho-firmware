// 功能：功能未能确认；可见对 L2CA_UnmapFixedCidInd、CH_Exterminate 的调用。
// 名称：CID_FsmFixedDisconnectAbnormal
// 地址：0x275154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmFixedDisconnectAbnormal(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_UnmapFixedCidInd(param_1,*param_2);
  CH_Exterminate(*(undefined4 *)(param_1 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
