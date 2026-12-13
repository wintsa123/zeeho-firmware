// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// 名称：mapping
// 地址：0x415af37a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::mapping(QString const&) const */

undefined4 __thiscall QSignalMapper::mapping(QSignalMapper *this,QString *param_1)

{
  Node *pNVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(iVar3 + 0x44));
  while( true ) {
    if (*(Node **)(iVar3 + 0x44) == pNVar1) {
      return 0;
    }
    iVar2 = ::operator==((QString *)(pNVar1 + 0xc),param_1);
    if (iVar2 != 0) break;
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  }
  return *(undefined4 *)(pNVar1 + 8);
}
