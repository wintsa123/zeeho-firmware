// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHqDeregisterReqHandler
// 地址：0x29767c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqDeregisterReqHandler(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;

  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *puVar2 = 0x8001;
  puVar2[1] = *(undefined2 *)(param_2 + 4);
  uVar1 = CsrHqRemoveSubscriberSpecific(param_1,param_2);
  puVar2[2] = uVar1;
  CsrSchedMessagePut(*(undefined2 *)(param_2 + 2),0x602,puVar2);
  return;
}
