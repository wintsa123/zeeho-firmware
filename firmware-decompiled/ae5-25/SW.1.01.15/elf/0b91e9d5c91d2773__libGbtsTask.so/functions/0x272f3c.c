// 功能：实现 CID_FsmConnectCfmAbort：初始化、分配或创建对象并建立所需关联；调用 CID_DisconnectCleanup、SIG_SignalCreateDisconnectReq、SIGH_SignalSend、CID_SendConnectCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmConnectCfmAbort
// 地址：0x272f3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmAbort(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  uVar2 = SIG_SignalCreateDisconnectReq(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  CID_SendConnectCfm(param_1,0x801);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
