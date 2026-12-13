// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：CsrAmFindAndRemoveConfigItemFromSinkList
// 地址：0x298df4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindAndRemoveConfigItemFromSinkList(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;

  piVar1 = (int *)CsrCmnListElementGetFirst(param_1 + 0x44);
  bVar2 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 0x5c) <= bVar2) {
      return;
    }
    piVar1 = (int *)*piVar1;
    if (*(ushort *)(piVar1 + 2) == param_3) break;
    bVar2 = bVar2 + 1;
  }
  if (*(byte *)(piVar1 + 6) == 0) {
    return;
  }
  iVar3 = *(byte *)(piVar1 + 6) + 0x1fffffff;
  if (*(int *)(piVar1[7] + iVar3 * 8) == param_2) {
    *(undefined4 *)(piVar1[7] + iVar3 * 8) = 0xffff;
    *(char *)(piVar1 + 6) = *(char *)(piVar1 + 6) + -1;
    return;
  }
  return;
}
