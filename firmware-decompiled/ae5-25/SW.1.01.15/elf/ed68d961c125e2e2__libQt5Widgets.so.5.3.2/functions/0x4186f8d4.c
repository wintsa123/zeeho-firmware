// 功能：析构 QApplicationPrivate 对象。
// 名称：~QApplicationPrivate
// 地址：0x4186f8d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::~QApplicationPrivate() */

QApplicationPrivate * __thiscall
QApplicationPrivate::~QApplicationPrivate(QApplicationPrivate *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QApplicationPrivate_41a28474;
  if (self == this) {
    self = (QApplicationPrivate *)0x0;
  }
  FUN_4186e0e4(this + 0xb0);
  if (*(int *)(this + 0x94) != 0) {
    QBasicTimer::stop();
  }
  if (*(int *)(this + 0x90) != 0) {
    QBasicTimer::stop();
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 0x8c));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 0x8c));
  }
  QGuiApplicationPrivate::~QGuiApplicationPrivate((QGuiApplicationPrivate *)this);
  return this;
}
