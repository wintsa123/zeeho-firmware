// 功能：析构 QAbstractButton 对象。
// 名称：~QAbstractButton
// 地址：0x418bfd78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::~QAbstractButton() */

QAbstractButton * __thiscall QAbstractButton::~QAbstractButton(QAbstractButton *this)

{
  *(undefined **)(this + 8) = &DAT_41a30c38;
  *(undefined ***)this = &PTR_metaObject_41a30b5c;
  if (*(QAbstractButton **)(*(int *)(this + 4) + 0x114) != (QAbstractButton *)0x0) {
    QButtonGroup::removeButton(*(QAbstractButton **)(*(int *)(this + 4) + 0x114));
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
