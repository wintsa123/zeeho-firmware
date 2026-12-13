// 功能：构造 AmbientLightSetting 对象。
// 名称：AmbientLightSetting
// 地址：0x13af5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::AmbientLightSetting(QWidget*) */

AmbientLightSetting * __thiscall
AmbientLightSetting::AmbientLightSetting(AmbientLightSetting *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ccc8;
  *(undefined **)(this + 8) = &DAT_0212ce0c;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
