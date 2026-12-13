// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrAmIssueBccmdConfigStream
// 地址：0x298740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmIssueBccmdConfigStream(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)CsrPmemAlloc(8);
  *puVar1 = (char)param_1;
  puVar1[1] = (char)((uint)param_1 >> 8);
  puVar1[2] = (char)param_2;
  puVar1[3] = (char)((uint)param_2 >> 8);
  puVar1[4] = (char)((uint)param_3 >> 0x10);
  puVar1[5] = (char)((uint)param_3 >> 0x18);
  puVar1[6] = (char)param_3;
  puVar1[7] = (char)((uint)param_3 >> 8);
  CsrBccmdWriteReqSend(CSR_AM_IFACEQUEUE,0x505c,0,8,puVar1);
  return;
}
