// 功能：析构 QAbstractScrollArea 对象。
// 名称：~QAbstractScrollArea
// 地址：0x41905a60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::~QAbstractScrollArea() */

QAbstractScrollArea * __thiscall
QAbstractScrollArea::~QAbstractScrollArea(QAbstractScrollArea *this)

{
  *(undefined ***)(this + 8) = &PTR__QAbstractScrollArea_41a2c074;
  *(undefined ***)this = &PTR_metaObject_41a2bf94;
  if (*(int *)(*(int *)(this + 4) + 0x188) != 0) {
    *(undefined4 *)(*(int *)(this + 4) + 0x188) = 0;
    FUN_41906ca8();
  }
  QFrame::~QFrame((QFrame *)this);
  return this;
}
