// 功能：QTextBlock：判断是否为 Valid。
// 名称：isValid
// 地址：0x41b26272
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::isValid() const */

bool __thiscall QTextBlock::isValid(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return false;
  }
  return *(int *)(*(int *)(*(int *)this + 0x9c) + 8) != *(int *)(this + 4);
}
