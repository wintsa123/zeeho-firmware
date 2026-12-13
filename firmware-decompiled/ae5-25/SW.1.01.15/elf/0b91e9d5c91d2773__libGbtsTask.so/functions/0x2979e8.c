// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHqRegisterReq_struct
// 地址：0x2979e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqRegisterReq_struct(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(8);
  *puVar1 = 0;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = param_3;
  return;
}
