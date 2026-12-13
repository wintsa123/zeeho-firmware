// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// 名称：mapping
// 地址：0x415af3a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::mapping(QWidget*) const */

undefined4 __thiscall QSignalMapper::mapping(QSignalMapper *this,QWidget *param_1)

{
  Node *pNVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(iVar2 + 0x48));
  while( true ) {
    if (*(Node **)(iVar2 + 0x48) == pNVar1) {
      return 0;
    }
    if (*(QWidget **)(pNVar1 + 0xc) == param_1) break;
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  }
  return *(undefined4 *)(pNVar1 + 8);
}
