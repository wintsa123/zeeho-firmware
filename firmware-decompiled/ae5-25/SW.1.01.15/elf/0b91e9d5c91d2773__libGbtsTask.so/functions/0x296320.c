// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciSendTmNopInd
// 地址：0x296320
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSendTmNopInd(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar1 = 0x800b;
  puVar1[1] = param_1;
  *(undefined4 *)(puVar1 + 2) = param_2;
  puVar1[4] = param_3;
  CsrSchedMessagePut(CSR_TM_BLUECORE_IFACEQUEUE,0x600,puVar1,&CSR_TM_BLUECORE_IFACEQUEUE,param_4);
  return;
}
