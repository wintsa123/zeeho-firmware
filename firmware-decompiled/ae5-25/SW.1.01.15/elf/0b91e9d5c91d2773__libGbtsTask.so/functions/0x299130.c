// 功能：实现 CsrAmFreeStreamListAndNewSinkList：清理、释放相关资源或注销对象；调用 CsrCmnListDeinit、CsrCmnListElementGetFirst、CsrPmemFree、CsrCmnListElementRemove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmFreeStreamListAndNewSinkList
// 地址：0x299130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFreeStreamListAndNewSinkList(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  CsrCmnListDeinit(param_1 + 0x44);
  iVar3 = param_1 + 0x20;
  uVar1 = CsrCmnListElementGetFirst(iVar3);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  while (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0) {
    uVar1 = CsrCmnListElementGetFirst(iVar2 + 0x38);
    *(undefined4 *)(iVar2 + 0x34) = uVar1;
    while( true ) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
      if (iVar2 == 0) break;
      CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
      CsrCmnListElementRemove
                (*(int *)(param_1 + 0x1c) + 0x38,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34));
      iVar2 = *(int *)(param_1 + 0x1c);
      uVar1 = CsrCmnListElementGetFirst(iVar2 + 0x38);
      *(undefined4 *)(iVar2 + 0x34) = uVar1;
    }
    CsrCmnListElementRemove(iVar3);
    uVar1 = CsrCmnListElementGetFirst(iVar3);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
  }
  return;
}
