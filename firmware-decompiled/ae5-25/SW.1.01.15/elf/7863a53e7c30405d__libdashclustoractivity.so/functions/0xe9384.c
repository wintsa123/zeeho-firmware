// 功能：BaseDialog：隐藏 NFCDialog。
// 名称：hideNFCDialog
// 地址：0xe9384
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::hideNFCDialog() */

void __thiscall BaseDialog::hideNFCDialog(BaseDialog *this)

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
  uStack_30 = 0x387;
  local_2c = "../../../baseview/basedialog.cpp";
  local_28 = "void BaseDialog::hideNFCDialog()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x387);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideNFCDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|hideNFCDialog");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  if (*(GeneralDialog **)(this + 0x10c) != (GeneralDialog *)0x0) {
    GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x10c));
    if (*(int **)(this + 0x10c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x10c) + 0x10))();
    }
    *(undefined4 *)(this + 0x10c) = 0;
  }
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x0;
  return;
}
