// 功能：构造 MultipleStateButton 对象。
// 名称：MultipleStateButton
// 地址：0x41fe9bb8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::MultipleStateButton(int, int, int, QStringList, QStringList, QString,
   QWidget*) */

MultipleStateButton * __thiscall
MultipleStateButton::MultipleStateButton
          (MultipleStateButton *this,int param_1,int param_2,undefined4 param_3,int *param_5,
          int *param_6,undefined4 param_7,undefined4 param_8)

{
  QGraphicsOpacityEffect *this_00;
  int iVar1;
  int iVar2;
  QList<QPixmap> *this_01;
  undefined4 local_40 [7];

  QWidget::QWidget((QWidget *)this,param_8,0);
  this_01 = (QList<QPixmap> *)(this + 0x18);
  *(undefined ***)(this + 8) = &PTR__MultipleStateButton_42004b94;
  *(undefined ***)this = &PTR_metaObject_42004ac4;
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  QPixmap::QPixmap((QPixmap *)(this + 0x20));
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined2 *)(this + 0x40) = 0;
  this[0x42] = (MultipleStateButton)0x0;
  *(undefined4 *)(this + 0x38) = param_3;
  iVar1 = *(int *)(*param_5 + 0xc) - *(int *)(*param_5 + 8);
  if (((iVar1 < 1) || (iVar2 = *(int *)(*param_6 + 0xc) - *(int *)(*param_6 + 8), iVar2 < 1)) ||
     (iVar1 != iVar2)) {
    this[0x41] = (MultipleStateButton)0x1;
  }
  local_40[0] = *(undefined4 *)(this + 0x18);
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  QList<QPixmap>::~QList((QList<QPixmap> *)local_40);
  local_40[0] = *(undefined4 *)(this + 0x1c);
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  iVar1 = 0;
  QList<QPixmap>::~QList((QList<QPixmap> *)local_40);
  do {
    iVar2 = *param_5;
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) {
      QPixmap::QPixmap((QPixmap *)local_40,param_7,0);
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        QPixmap::operator=((QPixmap *)(this + 0x20),(QPixmap *)local_40);
        iVar1 = QPixmap::width();
      }
      else {
        QList<QPixmap>::at(this_01,0);
        iVar1 = QPixmap::width();
        QList<QPixmap>::at(this_01,0);
      }
      QPixmap::height();
      QWidget::setGeometry((int)this,param_1,param_2,iVar1);
      this_00 = operator_new(8);
      QGraphicsOpacityEffect::QGraphicsOpacityEffect(this_00,(QObject *)this);
      *(QGraphicsOpacityEffect **)(this + 0x44) = this_00;
      QWidget::setGraphicsEffect((QGraphicsEffect *)this);
      this[0x42] = (MultipleStateButton)0x1;
      QPixmap::~QPixmap((QPixmap *)local_40);
      return this;
    }
    QPixmap::QPixmap((QPixmap *)local_40,iVar2 + 0x10 + (*(int *)(iVar2 + 8) + iVar1) * 4,0);
    QList<QPixmap>::append(this_01,(QPixmap *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QPixmap::QPixmap((QPixmap *)local_40,*param_6 + 0x10 + (*(int *)(*param_6 + 8) + iVar1) * 4,0);
    QList<QPixmap>::append((QList<QPixmap> *)(this + 0x1c),(QPixmap *)local_40);
    QPixmap::~QPixmap((QPixmap *)local_40);
    QList<QPixmap>::at(this_01,iVar1);
    iVar2 = QPixmap::isNull();
    if (iVar2 == 0) {
      QList<QPixmap>::at((QList<QPixmap> *)(this + 0x1c),iVar1);
      iVar2 = QPixmap::isNull();
      if (iVar2 != 0) goto LAB_41fe9cae;
    }
    else {
LAB_41fe9cae:
      this[0x41] = (MultipleStateButton)0x1;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
