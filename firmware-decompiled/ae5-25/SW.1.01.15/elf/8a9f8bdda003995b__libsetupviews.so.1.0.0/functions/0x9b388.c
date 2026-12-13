// 功能：构造 SetupTimeCorrection 对象。
// 名称：SetupTimeCorrection
// 地址：0x9b388
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::SetupTimeCorrection(QRect, QWidget*) */

SetupTimeCorrection * __thiscall
SetupTimeCorrection::SetupTimeCorrection
          (SetupTimeCorrection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Ui_TimeCorrectionForm *this_00;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uStack_2c = param_2;
  uStack_28 = param_3;
  QString::QString((QString *)&uStack_2c,"setup time correction");
  BaseView::BaseView((BaseView *)this,(QString *)&uStack_2c,param_6);
  QString::~QString((QString *)&uStack_2c);
  *(undefined ***)this = &PTR_metaObject_0018a72c;
  *(undefined ***)(this + 8) = &PTR__SetupTimeCorrection_0018a7fc;
  this_00 = operator_new(0x168);
  *(undefined4 *)(this + 0x24) = 0;
  *(Ui_TimeCorrectionForm **)(this + 0x20) = this_00;
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  *(undefined4 **)(this + 0x2c) = &QListData::shared_null;
  *(undefined4 **)(this + 0x30) = &QHashData::shared_null;
  *(undefined4 *)(this + 0x34) = 6;
  Ui_TimeCorrectionForm::setupUi(this_00,(QWidget *)this);
  initData(this);
  initWidget(this);
  QWidget::setGeometry(this);
  return this;
}
