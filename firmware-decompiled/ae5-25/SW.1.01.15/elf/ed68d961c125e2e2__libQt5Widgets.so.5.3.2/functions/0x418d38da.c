// 功能：实现 button：处理相关业务逻辑；调用 QDialogButtonBox::button、QHashData::firstNode、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
