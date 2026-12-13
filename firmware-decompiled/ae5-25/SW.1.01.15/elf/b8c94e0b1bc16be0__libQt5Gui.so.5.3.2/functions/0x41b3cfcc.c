// 功能：QTextCursor：判断是否为 Null。
// 名称：isNull
// 地址：0x41b3cfcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::isNull() const */

bool __thiscall QTextCursor::isNull(QTextCursor *this)

{
  if (*(int *)this == 0) {
    return true;
  }
  return *(int *)(*(int *)this + 4) == 0;
}
