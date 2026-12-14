// 功能：实现 unsetCursor：处理相关业务逻辑；调用 QWindow::unsetCursor，操作全局量 LAB_41ac8cec，返回处理结果。
// 名称：unsetCursor
// 地址：0x41ae5b1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::unsetCursor() */

void __thiscall QWindow::unsetCursor(QWindow *this)

{
  (*(code *)&LAB_41ac8cec)(*(undefined4 *)(this + 4),0);
  return;
}
