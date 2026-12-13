// 功能：构造 SetupBongiovi 对象。
// 名称：SetupBongiovi
// 地址：0x9d420
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::SetupBongiovi(QRect, QWidget*) */

SetupBongiovi * __thiscall
SetupBongiovi::SetupBongiovi
          (SetupBongiovi *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Ui_BongioviForm *this_00;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uStack_2c = param_2;
  uStack_28 = param_3;
  QString::QString((QString *)&uStack_2c,"setup bonjovi");
  BaseView::BaseView((BaseView *)this,(QString *)&uStack_2c,param_6);
  QString::~QString((QString *)&uStack_2c);
  *(undefined ***)this = &PTR_metaObject_0018a1c4;
  *(undefined ***)(this + 8) = &PTR__SetupBongiovi_0018a294;
  this_00 = operator_new(0x154);
  *(Ui_BongioviForm **)(this + 0x20) = this_00;
  this[0x2c] = (SetupBongiovi)((byte)this[0x2c] & 0xf8);
  *(undefined4 *)(this + 0x30) = 0xfffffff1;
  *(undefined4 **)(this + 0x48) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x4c) = &QMapDataBase::shared_null;
  Ui_BongioviForm::setupUi(this_00,(QWidget *)this);
  initData(this);
  initWidget();
  QWidget::setGeometry(this);
  return this;
}
