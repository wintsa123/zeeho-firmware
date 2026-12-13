// 功能：功能未能确认。
// 名称：blockFormatIndex
// 地址：0x41b26334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::blockFormatIndex() const */

undefined4 __thiscall QTextBlock::blockFormatIndex(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x28);
}
