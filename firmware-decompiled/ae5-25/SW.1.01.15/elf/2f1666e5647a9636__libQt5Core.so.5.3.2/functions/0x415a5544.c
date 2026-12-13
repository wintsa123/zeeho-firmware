// 功能：QMetaStringTable：写入 Blob。
// 名称：writeBlob
// 地址：0x415a5544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaStringTable::writeBlob(char*) const */

void QMetaStringTable::writeBlob(char *param_1)

{
  int iVar1;
  Node *pNVar2;
  Node *pNVar3;

  FUN_415a5284();
  pNVar3 = *(Node **)param_1;
  iVar1 = 0;
  do {
    if (*(int *)(pNVar3 + 0x18) == iVar1) {
      return;
    }
    iVar1 = iVar1 + 1;
    pNVar2 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar1 * 4);
  } while (pNVar3 == pNVar2);
  do {
    if (*(int *)(pNVar2 + 0xc) != 0) {
      FUN_415a5284();
    }
    pNVar2 = (Node *)QHashData::nextNode(pNVar2);
  } while (pNVar3 != pNVar2);
  return;
}
