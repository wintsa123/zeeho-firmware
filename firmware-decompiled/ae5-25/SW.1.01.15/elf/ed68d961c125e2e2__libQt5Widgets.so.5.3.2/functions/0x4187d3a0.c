// 功能：析构 QLayout 对象。
// 名称：~QLayout
// 地址：0x4187d3a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::~QLayout() */

QLayout * __thiscall QLayout::~QLayout(QLayout *this)

{
  QWidget *this_00;
  QLayout *pQVar1;

  *(undefined **)(this + 8) = &DAT_41a30240;
  *(undefined ***)this = &PTR_metaObject_41a301d0;
  if (((((int)((uint)*(byte *)(*(int *)(this + 4) + 0x54) << 0x1f) < 0) &&
       (this_00 = *(QWidget **)(*(int *)(this + 4) + 8), this_00 != (QWidget *)0x0)) &&
      ((int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0x10) << 0x1f) < 0)) &&
     (pQVar1 = (QLayout *)QWidget::layout(this_00), this == pQVar1)) {
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 4) + 8) + 4) + 0x50) = 0;
  }
  QLayoutItem::~QLayoutItem((QLayoutItem *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
