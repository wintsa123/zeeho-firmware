// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x80) 的值。
// 名称：nextFrameDelay
// 地址：0x41afdfe4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::nextFrameDelay() const */

undefined4 __thiscall QMovie::nextFrameDelay(QMovie *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x80);
}
