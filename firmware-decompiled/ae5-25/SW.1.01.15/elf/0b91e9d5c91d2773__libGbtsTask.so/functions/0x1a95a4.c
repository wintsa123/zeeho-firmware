// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmL2capConfigHandler
// 地址：0x1a95a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a95f4) */

void CsrBtCmL2capConfigHandler(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0xf) {
    *(undefined2 *)(param_1 + 0x1a0) = 0;
    *(undefined2 *)(param_1 + 0x1a2) = 0xc;
    CsrBtCmDmWriteLpSettingsReqMsgSend
              (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),1);
    return;
  }
  *(undefined4 *)(param_2 + 4) = 0x12;
  CsrBtCmWriteClassOfDevice(1);
  return;
}
