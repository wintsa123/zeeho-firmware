// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x74) 的值。
// 名称：currentFrameNumber
// 地址：0x41afdfec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::currentFrameNumber() const */

undefined4 __thiscall QMovie::currentFrameNumber(QMovie *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x74);
}
