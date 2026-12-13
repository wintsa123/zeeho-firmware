// 功能：析构 QActionPrivate 对象。
// 名称：~QActionPrivate
// 地址：0x4186d498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionPrivate::~QActionPrivate() */

QActionPrivate * __thiscall QActionPrivate::~QActionPrivate(QActionPrivate *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QActionPrivate_41a2838c;
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 0x90));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 0x90));
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 0x8c));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 0x8c));
  }
  FUN_4186e0e4(this + 0x78);
  QFont::~QFont((QFont *)(this + 0x70));
  ::QVariant::~QVariant((QVariant *)(this + 0x60));
  FUN_4186e0ca(this + 0x5c);
  FUN_4186e0ca(this + 0x58);
  FUN_4186e0ca(this + 0x54);
  QIcon::~QIcon((QIcon *)(this + 0x50));
  FUN_4186e0ca(this + 0x4c);
  FUN_4186e0ca(this + 0x48);
  FUN_4186e0e4(this + 0x40);
  QObjectPrivate::~QObjectPrivate((QObjectPrivate *)this);
  return this;
}
