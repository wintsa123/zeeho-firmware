// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrBccmdResetRes_struct
// 地址：0x296e8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdResetRes_struct(undefined2 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  *puVar1 = 3;
  puVar1[1] = param_1;
  return;
}
