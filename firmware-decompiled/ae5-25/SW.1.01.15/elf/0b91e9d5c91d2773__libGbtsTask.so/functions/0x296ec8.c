// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrBccmdQueryReq_struct
// 地址：0x296ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdQueryReq_struct(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(2);
  *puVar1 = 5;
  return;
}
