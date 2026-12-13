// 功能：BaseDialog：隐藏 AlarmDialog。
// 名称：hideAlarmDialog
// 地址：0xe94a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideAlarmDialog() */

void __thiscall BaseDialog::hideAlarmDialog(BaseDialog *this)

{
  QDebug *pQVar1;
  int iVar2;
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
  uStack_30 = 0x395;
  local_2c = "../../../baseview/basedialog.cpp";
  local_28 = "void BaseDialog::hideAlarmDialog()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x395);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideAlarmDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideAlarmDialog");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  iVar2 = GeneralDialog::getDialogVisiable(*(GeneralDialog **)(this + 0x110));
  if (iVar2 != 0) {
    GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x110),false);
  }
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x0;
  return;
}
