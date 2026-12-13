// 功能：构造 SpMultipleButton 对象。
// 名称：SpMultipleButton
// 地址：0x41fea608
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::SpMultipleButton(QWidget*) */

SpMultipleButton * __thiscall
SpMultipleButton::SpMultipleButton(SpMultipleButton *this,QWidget *param_1)

{
  QGraphicsOpacityEffect *this_00;
  int iVar1;
  QPixmap aQStack_38 [28];

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 8) = &PTR__SpMultipleButton_42004cb0;
  *(undefined4 *)(this + 0x24) = 0x1000000;
  *(undefined ***)this = &PTR_metaObject_42004be0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  *(undefined4 **)(this + 0x2c) = &QListData::shared_null;
  QPixmap::QPixmap((QPixmap *)(this + 0x30));
  iVar1 = 0;
  QList<QPixmap>::clear();
  QList<QPixmap>::clear();
  *(undefined4 *)(this + 0x20) = 0x14;
  do {
    QPixmap::QPixmap(aQStack_38);
    QList<QPixmap>::append((QList<QPixmap> *)(this + 0x28),aQStack_38);
    QPixmap::~QPixmap(aQStack_38);
    QPixmap::QPixmap(aQStack_38);
    QList<QPixmap>::append((QList<QPixmap> *)(this + 0x2c),aQStack_38);
    iVar1 = iVar1 + 1;
    QPixmap::~QPixmap(aQStack_38);
  } while (iVar1 < *(int *)(this + 0x20));
  this_00 = operator_new(8);
  QGraphicsOpacityEffect::QGraphicsOpacityEffect(this_00,(QObject *)this);
  *(QGraphicsOpacityEffect **)(this + 0x48) = this_00;
  QWidget::setGraphicsEffect((QGraphicsEffect *)this);
  return this;
}
