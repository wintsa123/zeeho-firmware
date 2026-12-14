// 功能：实现 CsrBtAvrcpCmL2caCancelConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtAvrcpDeactivateCfmSend、__stack_chk_fail、CsrBtAvrcpUtilGo2Idle，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCmL2caCancelConnectAcceptCfmHandler
// 地址：0x16b9d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmL2caCancelConnectAcceptCfmHandler(undefined2 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1[0xf] != 2) {
    return;
  }
  if ((*(short *)(*(int *)(param_1 + 6) + 4) == 0) && (*(short *)(*(int *)(param_1 + 6) + 6) == 0xc)
     ) {
    CsrBtAvrcpDeactivateCfmSend(*param_1,0x8000,0x11);
  }
  else {
    CsrBtAvrcpDeactivateCfmSend(*param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpUtilGo2Idle(param_1);
  return;
}
