// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// 名称：standardButtons
// 地址：0x418d38b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::standardButtons() const */

uint __thiscall QDialogButtonBox::standardButtons(QDialogButtonBox *this)

{
  Node *pNVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  iVar3 = *(int *)(this + 4);
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(iVar3 + 0x124));
      *(Node **)(iVar3 + 0x124) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    uVar2 = uVar2 | *(uint *)(pNVar1 + 0xc);
  }
  return uVar2;
}
