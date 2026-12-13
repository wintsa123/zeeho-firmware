// 功能：构造 QTimer 对象。
// 名称：QTimer
// 地址：0x415b0104
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::QTimer(QObject*) */

QTimer * __thiscall QTimer::QTimer(QTimer *this,QObject *param_1)

{
  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41789258;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (QTimer)((byte)this[0x14] & 0xf0 | 4);
  return this;
}
