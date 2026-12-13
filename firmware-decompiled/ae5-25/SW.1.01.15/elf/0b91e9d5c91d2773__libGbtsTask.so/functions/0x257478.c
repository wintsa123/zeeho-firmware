// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：Send_SDP_Message
// 地址：0x257478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002574a0) */

void Send_SDP_Message(int param_1)

{
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),7,param_1);
  return;
}
