// 功能：功能未能确认；函数体调用了 FUN_41b3fa9a、FUN_41b2eba8。
// 名称：endEditBlock
// 地址：0x41b3e934
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::endEditBlock() */

void __thiscall QTextCursor::endEditBlock(QTextCursor *this)

{
  if (*(int *)this != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)this + 4) != 0) {
      FUN_41b3fa9a(this);
      FUN_41b2eba8(*(undefined4 *)(*(int *)this + 4));
      return;
    }
  }
  return;
}
