// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：CsrAmMarkAllSyncEndpoints
// 地址：0x298f88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmMarkAllSyncEndpoints(int param_1)

{
  undefined4 *puVar1;

  for (puVar1 = (undefined4 *)CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
      puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    *(undefined1 *)(puVar1 + 8) = 1;
  }
  return;
}
