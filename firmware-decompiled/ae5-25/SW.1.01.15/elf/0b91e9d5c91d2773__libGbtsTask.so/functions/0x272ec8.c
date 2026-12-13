// 功能：功能未能确认；可见对 CID_SendConnectCfm 的调用。
// 名称：CID_FsmConnectCfmPnd
// 地址：0x272ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmPnd(int param_1,undefined2 *param_2)

{
  int iVar1;

  *(undefined2 *)(param_1 + 10) = *param_2;
  iVar1 = __stack_chk_guard;
  CID_SendConnectCfm(param_1,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
