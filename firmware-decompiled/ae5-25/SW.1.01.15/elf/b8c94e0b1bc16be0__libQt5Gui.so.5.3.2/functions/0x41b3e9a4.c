// 功能：QTextCursor：设置 KeepPositionOnInsert。
// 名称：setKeepPositionOnInsert
// 地址：0x41b3e9a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::setKeepPositionOnInsert(bool) */

void __thiscall QTextCursor::setKeepPositionOnInsert(QTextCursor *this,bool param_1)

{
  FUN_41b3fa9a();
  if (*(int *)this != 0) {
    FUN_41b3fa9a(this);
    *(byte *)(*(int *)this + 0x1c) = *(byte *)(*(int *)this + 0x1c) & 0xfd | param_1 << 1;
  }
  return;
}
