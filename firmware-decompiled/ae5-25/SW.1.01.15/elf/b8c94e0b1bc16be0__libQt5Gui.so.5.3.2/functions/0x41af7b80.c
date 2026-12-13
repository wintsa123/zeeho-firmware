// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 4) 的值。
// 名称：device
// 地址：0x41af7b80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::device() const */

undefined4 __thiscall QImageIOHandler::device(QImageIOHandler *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 4);
}
