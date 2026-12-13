// 功能：析构 QPointer 对象。
// 名称：~QPointer
// 地址：0x1a53c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPointer<QObject>::~QPointer() */

QPointer<QObject> * __thiscall QPointer<QObject>::~QPointer(QPointer<QObject> *this)

{
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)this);
  return this;
}
