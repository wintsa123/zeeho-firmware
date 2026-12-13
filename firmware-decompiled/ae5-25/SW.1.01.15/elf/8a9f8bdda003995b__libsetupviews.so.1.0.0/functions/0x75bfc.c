// 功能：功能未能确认；可见对 QVariant::toString、exeTESTMode 的调用。
// 名称：setupSetFunc
// 地址：0x75bfc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::setupSetFunc(QString, QVariant, void*) */

undefined4 SetupFactoryPage::setupSetFunc(SetupFactoryPage *param_1,QString *param_2)

{
  int iVar1;
  QString aQStack_1c [8];

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupAECQuality);
  if (iVar1 == 0) {
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupU0BCMode);
    if (iVar1 == 0) {
      iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupU1BCMode);
      if (iVar1 == 0) {
        iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupTestMode);
        if (iVar1 == 0) {
          return 1;
        }
        QVariant::toString();
        exeTESTMode(param_1,aQStack_1c);
      }
      else {
        QVariant::toString();
        exeBCMode(param_1,aQStack_1c);
      }
    }
    else {
      QVariant::toString();
      exeBCMode(param_1,aQStack_1c);
    }
  }
  else {
    QVariant::toString();
    exeAECQuality(param_1,aQStack_1c);
  }
  QString::~QString(aQStack_1c);
  return 1;
}
