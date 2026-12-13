// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// 名称：button
// 地址：0x418d38da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::button(QDialogButtonBox::StandardButton) const */

undefined4 __thiscall QDialogButtonBox::button(QDialogButtonBox *this,int param_2)

{
  Node *pNVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(iVar2 + 0x124));
  while( true ) {
    if (*(Node **)(iVar2 + 0x124) == pNVar1) {
      return 0;
    }
    if (*(int *)(pNVar1 + 0xc) == param_2) break;
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  }
  return *(undefined4 *)(pNVar1 + 8);
}
