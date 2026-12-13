// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// 名称：blobSize
// 地址：0x415a550c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaStringTable::blobSize() const */

int __thiscall QMetaStringTable::blobSize(QMetaStringTable *this)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;
  int iVar4;

  pNVar3 = *(Node **)this;
  iVar2 = 0;
  iVar4 = *(int *)(pNVar3 + 0xc) << 4;
  do {
    if (iVar2 == *(int *)(pNVar3 + 0x18)) {
      return iVar4;
    }
    iVar2 = iVar2 + 1;
    pNVar1 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar2 * 4);
  } while (pNVar3 == pNVar1);
  for (; pNVar1 != *(Node **)this; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    iVar4 = iVar4 + *(int *)(*(int *)(pNVar1 + 8) + 4) + 1;
  }
  return iVar4;
}
