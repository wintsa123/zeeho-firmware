// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmIssueBccmdSetSource
// 地址：0x298510
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmIssueBccmdSetSource(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)CsrPmemAlloc(6);
  *puVar1 = (char)param_1;
  puVar1[1] = (char)((uint)param_1 >> 8);
  puVar1[2] = (char)param_2;
  puVar1[3] = (char)((uint)param_2 >> 8);
  puVar1[4] = (char)param_3;
  puVar1[5] = (char)((uint)param_3 >> 8);
  CsrBccmdWriteReqSend(CSR_AM_IFACEQUEUE,0x505a,0,6,puVar1);
  return;
}
