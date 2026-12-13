// 功能：GeneralDialog：设置 DialogVisiable。
// 名称：setDialogVisiable
// 地址：0x112e48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogVisiable(bool) */

void __thiscall GeneralDialog::setDialogVisiable(GeneralDialog *this,bool param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xc2;
  local_24 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_20 = "void GeneralDialog::setDialogVisiable(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[GeneralDialog]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xc2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setDialogVisiable");
  if (param_1) {
    pcVar1 = "setStaState true";
  }
  else {
    pcVar1 = "setStaState false";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar1 + 0xc);
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(aQStack_30);
  if (param_1) {
    if (this[0xb0] != (GeneralDialog)0x0) {
      QWidget::show();
    }
    if (this[0xb1] != (GeneralDialog)0x0) {
      QWidget::show();
    }
    if (this[0xb2] != (GeneralDialog)0x0) {
      QWidget::show();
    }
    if (this[0xb3] != (GeneralDialog)0x0) {
      QWidget::show();
    }
    if (this[0xb4] != (GeneralDialog)0x0) {
      QWidget::show();
    }
    if (this[0xb5] != (GeneralDialog)0x0) {
      QWidget::show();
    }
    if (this[0xb6] != (GeneralDialog)0x0) {
      QWidget::show();
    }
  }
  else {
    if (this[0xb0] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
    if (this[0xb1] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
    if (this[0xb2] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
    if (this[0xb3] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
    if (this[0xb4] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
    if (this[0xb5] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
    if (this[0xb6] != (GeneralDialog)0x0) {
      QWidget::hide();
    }
  }
  this[0xb7] = (GeneralDialog)param_1;
  return;
}
