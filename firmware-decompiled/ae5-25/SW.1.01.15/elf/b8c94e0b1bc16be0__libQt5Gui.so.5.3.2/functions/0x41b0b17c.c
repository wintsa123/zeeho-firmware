// 功能：功能未能确认；可见对 QHashData::nextNode、QtPrivate::QStringList_sort 的调用。
// 名称：substitutions
// 地址：0x41b0b17c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::substitutions() */

QFont * __thiscall QFont::substitutions(QFont *this)

{
  undefined4 *puVar1;
  int iVar2;
  Node *pNVar3;
  Node *pNVar4;

  puVar1 = (undefined4 *)FUN_41b0939a();
  *(undefined4 **)this = &QListData::shared_null;
  iVar2 = 0;
  pNVar4 = (Node *)*puVar1;
  do {
    if (*(int *)(pNVar4 + 0x18) == iVar2) goto LAB_41b0b1bc;
    iVar2 = iVar2 + 1;
    pNVar3 = *(Node **)(*(int *)(pNVar4 + 4) + -4 + iVar2 * 4);
  } while (pNVar4 == pNVar3);
  do {
    FUN_41ad6cfe(this,pNVar3 + 8);
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar4 != pNVar3);
LAB_41b0b1bc:
  QtPrivate::QStringList_sort(this,1);
  return this;
}
