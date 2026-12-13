// 功能：构造 DownloadUpgrade 对象。
// 名称：DownloadUpgrade
// 地址：0x15d020
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::DownloadUpgrade(QWidget*) */

DownloadUpgrade * __thiscall
DownloadUpgrade::DownloadUpgrade(DownloadUpgrade *this,QWidget *param_1)

{
  int *piVar1;
  code *pcVar2;
  QWidget *apQStack_1c [2];

  apQStack_1c[0] = param_1;
  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212eb80;
  *(undefined **)(this + 8) = &DAT_0212ecc4;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this[0xb0] = (DownloadUpgrade)0x0;
  QString::QString((QString *)apQStack_1c,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_1c);
  piVar1 = *(int **)(*(int *)(this + 4) + 8);
  pcVar2 = *(code **)(*piVar1 + 0x508);
  QString::QString((QString *)apQStack_1c,":/res/upgrade/bg.png");
  (*pcVar2)(piVar1,1,(QString *)apQStack_1c);
  QString::~QString((QString *)apQStack_1c);
  return this;
}
