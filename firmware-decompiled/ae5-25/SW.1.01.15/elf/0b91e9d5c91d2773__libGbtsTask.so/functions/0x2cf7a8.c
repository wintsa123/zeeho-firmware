// 功能：功能未能确认；可见对 CsrCmnListInit 的调用。
// 名称：CsrBtGattAppInitDbPrimList
// 地址：0x2cf7a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002cf7da) */

void CsrBtGattAppInitDbPrimList(int param_1)

{
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  CsrCmnListInit(param_1 + 0x20,0,CsrBtGattAppInitDbCharacList,CsrBtGattAppFreeDbCharacList);
  return;
}
