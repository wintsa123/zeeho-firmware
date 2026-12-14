// 功能：实现 CsrAmAddNewSinkToStreamSinkList：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListElementGetFirst、CsrCmnListElementAddLast、CsrCmnListElementRemove，包含循环遍历，读写参数对象字段。
// 名称：CsrAmAddNewSinkToStreamSinkList
// 地址：0x298e84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAddNewSinkToStreamSinkList(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + 0x44;
  iVar1 = CsrCmnListElementGetFirst(iVar4);
  bVar3 = 0;
  while ((bVar3 < *(byte *)(param_1 + 0x5c) && (iVar1 != 0))) {
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar2 = CsrCmnListElementAddLast(iVar5 + 0x38,0x24);
    *(undefined4 *)(iVar5 + 0x34) = uVar2;
    *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 8) = *(undefined2 *)(iVar1 + 8);
    *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 10) = *(undefined2 *)(iVar1 + 10);
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)(iVar1 + 0x10);
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
    *(undefined4 *)(iVar5 + 0x12) = *(undefined4 *)(iVar1 + 0x12);
    *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(iVar1 + 0x16);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 0x20) =
         *(undefined1 *)(iVar1 + 0x20);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 0x21) =
         *(undefined1 *)(iVar1 + 0x21);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 0x22) =
         *(undefined1 *)(iVar1 + 0x22);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 0x1c) =
         *(undefined4 *)(iVar1 + 0x1c);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 0x18) =
         *(undefined1 *)(iVar1 + 0x18);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x34) + 0x23) =
         *(undefined1 *)(iVar1 + 0x23);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x18) = 0;
    CsrCmnListElementRemove(iVar4,iVar1);
    iVar1 = CsrCmnListElementGetFirst(iVar4);
    bVar3 = bVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}
