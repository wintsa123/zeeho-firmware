// 功能：BaseDialog：隐藏 FaultClick。
// 名称：hideFaultClick
// 地址：0xe7404
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideFaultClick() */

void BaseDialog::hideFaultClick(void)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x10b;
  local_2c = "../../../baseview/basedialog.cpp";
  local_28 = "bool BaseDialog::hideFaultClick()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideFaultClick");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideFaultClick");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  DialogControl::clickHideFault();
  return;
}
