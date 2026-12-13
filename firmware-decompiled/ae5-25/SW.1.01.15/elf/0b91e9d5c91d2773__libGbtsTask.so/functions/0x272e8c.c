// 功能：功能未能确认；可见对 CID_SendConnectCfm、CID_StandardDestroy 的调用。
// 名称：CID_FsmConnectCfmNok
// 地址：0x272e8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmNok(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_SendConnectCfm(param_1,*param_2);
  CID_StandardDestroy(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
