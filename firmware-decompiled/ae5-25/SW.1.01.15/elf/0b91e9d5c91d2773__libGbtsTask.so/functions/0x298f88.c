// 功能：实现 CsrAmMarkAllSyncEndpoints：执行同步、等待或加解锁操作；调用 CsrCmnListElementGetFirst，包含循环遍历，读写参数对象字段。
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
