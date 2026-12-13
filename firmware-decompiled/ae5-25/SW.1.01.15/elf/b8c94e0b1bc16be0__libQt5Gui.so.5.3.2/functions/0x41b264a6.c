// 功能：QTextBlock：判断是否为 可见性。
// 名称：isVisible
// 地址：0x41b264a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::isVisible() const */

uint __thiscall QTextBlock::isVisible(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 1;
  }
  return (~(uint)*(byte *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x3b) & 0xff)
         >> 7;
}
