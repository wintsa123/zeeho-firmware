// 功能：功能未能确认。
// 名称：lineCount
// 地址：0x41b26520
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::lineCount() const */

undefined4 __thiscall QTextBlock::lineCount(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x24);
}
