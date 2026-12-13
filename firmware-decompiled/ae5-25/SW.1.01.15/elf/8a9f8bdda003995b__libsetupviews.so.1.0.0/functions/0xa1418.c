// 功能：构造 OnoffBtn 对象。
// 名称：OnoffBtn
// 地址：0xa1418
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::OnoffBtn(bool, QWidget*) */

OnoffBtn * __thiscall smartPhone::OnoffBtn::OnoffBtn(OnoffBtn *this,bool param_1,QWidget *param_2)

{
  int iVar1;
  QString aQStack_2c [4];
  QImage aQStack_28 [20];

  QWidget::QWidget((QWidget *)this,param_2,0);
  this[0x19] = (OnoffBtn)0x0;
  this[0x18] = (OnoffBtn)param_1;
  *(undefined ***)this = &PTR_metaObject_0018adc0;
  *(undefined ***)(this + 8) = &PTR__OnoffBtn_0018ae90;
  QString::QString(aQStack_2c,":/images/06_off");
  QImage::QImage(aQStack_28,aQStack_2c,(char *)0x0);
  QString::~QString(aQStack_2c);
  iVar1 = QImage::width();
  QImage::height();
  QWidget::setFixedSize((int)this,iVar1);
  QImage::~QImage(aQStack_28);
  return this;
}
