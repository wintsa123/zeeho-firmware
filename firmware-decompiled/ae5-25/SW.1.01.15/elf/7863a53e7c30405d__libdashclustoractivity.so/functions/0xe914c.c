// 功能：BaseDialog：隐藏 Details。
// 名称：hideDetails
// 地址：0xe914c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideDetails() */

void __thiscall BaseDialog::hideDetails(BaseDialog *this)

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
  uStack_30 = 0x363;
  local_2c = "../../../baseview/basedialog.cpp";
  local_28 = "void BaseDialog::hideDetails()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x363);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideDetails");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideDetails");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  iVar2 = *(int *)(this + 0x120);
  if (iVar2 < 4) {
    if (1 < iVar2) {
      hideMaintenanceDialog(this);
      return;
    }
    if (iVar2 != 1) {
      return;
    }
  }
  else if (1 < iVar2 - 4U) {
    return;
  }
  hideWarningDialog(this);
  return;
}
