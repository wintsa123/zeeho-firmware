// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmAudioPathConnectCfmSend
// 地址：0x297d38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathConnectCfmSend(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(6);
  *puVar1 = 0x8001;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 4),0x60c,puVar1);
  return;
}
