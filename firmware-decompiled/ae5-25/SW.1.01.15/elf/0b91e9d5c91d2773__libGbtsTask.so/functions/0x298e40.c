// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：CsrAmGetNewSinkToAlloc
// 地址：0x298e40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 * CsrAmGetNewSinkToAlloc(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x44);
  for (bVar2 = 0; bVar2 < *(byte *)(param_1 + 0x5c); bVar2 = bVar2 + 1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*(short *)(puVar1 + 2) == -1) {
    return puVar1 + 3;
  }
  if (*(short *)((int)puVar1 + 10) == -1) {
    return (undefined4 *)((int)puVar1 + 0x12);
  }
  return (undefined4 *)0x0;
}
