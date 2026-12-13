// 功能：将调用转交给 frameForTime。
// 名称：currentFrame
// 地址：0x41514378
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::currentFrame() const */

void __thiscall QTimeLine::currentFrame(QTimeLine *this)

{
  frameForTime((int)this);
  return;
}
