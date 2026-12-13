// 功能：构造 ScreenInterface 对象。
// 名称：ScreenInterface
// 地址：0x176cec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::ScreenInterface(QWidget*) */

ScreenInterface * __thiscall
ScreenInterface::ScreenInterface(ScreenInterface *this,QWidget *param_1)

{
  void *pvVar1;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_02130bb4;
  *(undefined **)(this + 8) = &DAT_02130c84;
  pvVar1 = operator_new(100);
  *(void **)(this + 0x18) = pvVar1;
  QPalette::QPalette((QPalette *)(this + 0x1c));
  QPalette::QPalette((QPalette *)(this + 0x24));
  QPalette::QPalette((QPalette *)(this + 0x2c));
  QPixmap::QPixmap((QPixmap *)(this + 0x34));
  QPixmap::QPixmap((QPixmap *)(this + 0x4c));
  QPixmap::QPixmap((QPixmap *)(this + 100));
  QPixmap::QPixmap((QPixmap *)(this + 0x7c));
  QPixmap::QPixmap((QPixmap *)(this + 0x94));
  QPixmap::QPixmap((QPixmap *)(this + 0xac));
  QPixmap::QPixmap((QPixmap *)(this + 0xc4));
  QPixmap::QPixmap((QPixmap *)(this + 0xdc));
  QPixmap::QPixmap((QPixmap *)(this + 0xf4));
  QPixmap::QPixmap((QPixmap *)(this + 0x10c));
  QPixmap::QPixmap((QPixmap *)(this + 0x124));
  QPixmap::QPixmap((QPixmap *)(this + 0x13c));
  QPixmap::QPixmap((QPixmap *)(this + 0x154));
  QPixmap::QPixmap((QPixmap *)(this + 0x16c));
  QPixmap::QPixmap((QPixmap *)(this + 0x184));
  QPixmap::QPixmap((QPixmap *)(this + 0x19c));
  Ui_ScreenInterface::setupUi(*(Ui_ScreenInterface **)(this + 0x18),(QWidget *)this);
  initUi();
  initModule(this);
  return this;
}
