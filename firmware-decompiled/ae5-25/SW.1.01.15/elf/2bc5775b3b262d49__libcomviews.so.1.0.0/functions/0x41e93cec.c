// 功能：通过过程链接表转发对 QWeakPointer::data 的调用。
// 名称：data
// 地址：0x41e93cec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QWeakPointer<QObject>::data(QWeakPointer<QObject> *this)

{
  data(this);
  return;
}
