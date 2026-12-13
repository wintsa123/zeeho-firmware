// 功能：QSqlResult：检查是否具有 OutValues。
// 名称：hasOutValues
// 地址：0x233cc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::hasOutValues() const */

undefined4 __thiscall QSqlResult::hasOutValues(QSqlResult *this)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  pNVar3 = *(Node **)(iVar4 + 0x40);
  if (*(int *)(pNVar3 + 0xc) != 0) {
    iVar2 = 0;
    do {
      if (iVar2 == *(int *)(pNVar3 + 0x18)) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      pNVar1 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar2 * 4);
    } while (pNVar3 == pNVar1);
    for (; *(Node **)(iVar4 + 0x40) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
      if (*(int *)(pNVar1 + 0xc) != 1) {
        return 1;
      }
    }
  }
  return 0;
}
