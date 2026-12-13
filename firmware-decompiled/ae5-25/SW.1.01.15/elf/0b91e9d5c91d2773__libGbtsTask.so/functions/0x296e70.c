// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrBccmdBootstrapReq_struct
// 地址：0x296e70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdBootstrapReq_struct(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar1 = 2;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *(undefined4 *)(puVar1 + 4) = param_3;
  return;
}
