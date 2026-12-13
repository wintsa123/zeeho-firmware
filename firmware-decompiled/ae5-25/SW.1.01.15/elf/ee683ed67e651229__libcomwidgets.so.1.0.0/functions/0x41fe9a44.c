// 功能：构造 PlayButton 对象。
// 名称：PlayButton
// 地址：0x41fe9a44
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::PlayButton(int, int, int, QString, QString, QWidget*) */

PlayButton * __thiscall
PlayButton::PlayButton
          (PlayButton *this,int param_1,int param_2,undefined4 param_3,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  QGraphicsOpacityEffect *this_00;
  QPixmap aQStack_38 [28];

  QWidget::QWidget((QWidget *)this,param_7,0);
  *(undefined ***)this = &PTR_metaObject_420049cc;
  *(undefined ***)(this + 8) = &PTR__PlayButton_42004a9c;
  QPixmap::QPixmap((QPixmap *)(this + 0x18));
  QPixmap::QPixmap((QPixmap *)(this + 0x30));
  *(undefined4 *)(this + 0x48) = param_3;
  *(undefined2 *)(this + 0x4c) = 0;
  this[0x4e] = (PlayButton)0x0;
  QPixmap::QPixmap(aQStack_38,param_5,0);
  QPixmap::operator=((QPixmap *)(this + 0x18),aQStack_38);
  QPixmap::~QPixmap(aQStack_38);
  QPixmap::QPixmap(aQStack_38,param_6,0);
  QPixmap::operator=((QPixmap *)(this + 0x30),aQStack_38);
  QPixmap::~QPixmap(aQStack_38);
  iVar1 = QPixmap::isNull();
  if ((iVar1 != 0) || (iVar1 = QPixmap::isNull(), iVar1 != 0)) {
    this[0x4d] = (PlayButton)0x1;
  }
  iVar1 = QPixmap::width();
  QPixmap::height();
  QWidget::setGeometry((int)this,param_1,param_2,iVar1);
  this_00 = operator_new(8);
  QGraphicsOpacityEffect::QGraphicsOpacityEffect(this_00,(QObject *)this);
  *(QGraphicsOpacityEffect **)(this + 0x50) = this_00;
  QWidget::setGraphicsEffect((QGraphicsEffect *)this);
  this[0x4e] = (PlayButton)0x1;
  return this;
}
