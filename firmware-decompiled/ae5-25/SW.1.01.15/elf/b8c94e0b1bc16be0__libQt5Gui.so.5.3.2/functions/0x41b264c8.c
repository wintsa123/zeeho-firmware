// 功能：QTextBlock：设置 可见性。
// 名称：setVisible
// 地址：0x41b264c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::setVisible(bool) */

void __thiscall QTextBlock::setVisible(QTextBlock *this,bool param_1)

{
  int iVar1;

  if ((*(int *)this != 0) && (*(int *)(this + 4) != 0)) {
    iVar1 = *(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c);
    *(byte *)(iVar1 + 0x3b) = *(byte *)(iVar1 + 0x3b) & 0x7f | !param_1 << 7;
  }
  return;
}
