// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciUnregisterVendorSpecificEventHandlerReq_struct
// 地址：0x295648
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterVendorSpecificEventHandlerReq_struct(undefined2 param_1,undefined1 param_2)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(6);
  *puVar1 = 6;
  puVar1[1] = param_1;
  *(undefined1 *)(puVar1 + 2) = param_2;
  return;
}
