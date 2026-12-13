// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、CsrAmFindEndPointBySinkType 的调用。
// 名称：CsrAmFindAndRemoveSinkFromSinkList
// 地址：0x2989b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindAndRemoveSinkFromSinkList(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = CsrCmnListElementGetFirst(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  iVar2 = CsrAmFindEndPointBySinkType(uVar1,param_2,param_3);
  if (iVar2 != 0) {
    CsrCmnListElementRemove(param_1 + 0x38,iVar2);
  }
  return;
}
