// 功能：SetupDrivingPage：设置 ReverseChannel。
// 名称：setReverseChannel
// 地址：0x732d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrivingPage::setReverseChannel(QString) */

undefined4 __thiscall SetupDrivingPage::setReverseChannel(undefined4 param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  QVariant aQStack_28 [20];

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRevCVBS0);
  if (iVar1 == 0) {
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRevCVBS1);
    if (iVar1 != 0) {
      iVar1 = 1;
      goto LAB_000732f0;
    }
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRevCVBS2);
    if (iVar1 != 0) {
      iVar1 = 2;
      goto LAB_000732f0;
    }
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRevCVBS3);
    if (iVar1 != 0) {
      iVar1 = 3;
      goto LAB_000732f0;
    }
  }
  iVar1 = 0;
LAB_000732f0:
  uVar2 = BaseControl::getInstance();
  local_34 = QString::fromAscii_helper("setupmodule",0xb);
  QVariant::QVariant(aQStack_28,iVar1);
  local_30 = 0;
  local_2c = 0;
  iVar1 = BaseControl::sendUserEvent(uVar2,(QString *)&local_34,5,aQStack_28,1,&local_30);
  if (local_2c != 0) {
    FUN_00073268();
  }
  QVariant::~QVariant(aQStack_28);
  QString::~QString((QString *)&local_34);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
