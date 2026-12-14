// 功能：SetupDrivingPage::setupSetFunc：处理倒车影像设置：setupReverseChannel 调 setReverseChannel、setupCameraFormat 调 setCameraFormat（值经 toString），其他 key 返回 -1。
// 名称：setupSetFunc
// 地址：0x73f28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrivingPage::setupSetFunc(QString, QVariant, void*) */

undefined4 SetupDrivingPage::setupSetFunc(SetupDrivingPage *param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString aQStack_24 [8];

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupReverseChannel);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    QVariant::toString();
    uVar2 = setReverseChannel(param_1,aQStack_24);
    QString::~QString(aQStack_24);
  }
  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupCameraFormat);
  if (iVar1 != 0) {
    QVariant::toString();
    uVar2 = setCameraFormat(param_1,aQStack_24);
    QString::~QString(aQStack_24);
  }
  return uVar2;
}
