// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、CsrCmnListElementRemove 的调用。
// 名称：CsrAmDestroyLinkOfSinksToAdd
// 地址：0x298d14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmDestroyLinkOfSinksToAdd(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;

  bVar1 = *(byte *)(param_1 + 0x4c);
  for (bVar3 = 0; bVar3 < bVar1; bVar3 = bVar3 + 1) {
    uVar2 = CsrCmnListElementGetFirst(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    CsrCmnListElementRemove(param_1 + 0x44,uVar2);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}
