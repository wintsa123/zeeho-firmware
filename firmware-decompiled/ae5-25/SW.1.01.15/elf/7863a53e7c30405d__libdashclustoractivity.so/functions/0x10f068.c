// 功能：功能未能确认；可见对 QMessageLogger::debug、MCUCOMModule::mcucom_get_vehicle_info1 的调用。
// 名称：changeHandlebar
// 地址：0x10f068
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::changeHandlebar() */

void __thiscall FnClickDialog::changeHandlebar(FnClickDialog *this)

{
  QDebug *pQVar1;
  uint uVar2;
  QPixmap *pQVar3;
  uint uVar4;
  FnClickDialog *pFVar5;
  QString *pQVar6;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  undefined4 uStack_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  local_58 = 1;
  uStack_54 = 0x19c;
  local_50 = "../../../baseview/fnclickdialog.cpp";
  local_4c = "void FnClickDialog::changeHandlebar()";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"changeHandlebar mcuModule:");
  MCUCOMModule::mcucom_get_vehicle_info1();
  QDebug::operator<<(pQVar1,(int)local_34);
  QDebug::~QDebug(aQStack_5c);
  if ((*(int *)(this + 0x1c) == 0) ||
     (MCUCOMModule::mcucom_get_vehicle_info1(), (int)local_34 < 0x3e9)) {
    uVar2 = 0;
  }
  else {
    IpcModule::get_ipc_setItem2();
    uVar2 = (uint)uStack_40._3_1_;
    if (5 < uVar2) {
      uVar2 = 0;
    }
  }
  local_44 = 1;
  uStack_40 = 0x1a4;
  local_3c = "../../../baseview/fnclickdialog.cpp";
  local_38 = "void FnClickDialog::changeHandlebar()";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"changeHandlebar:");
  QDebug::operator<<(pQVar1,uVar2);
  QDebug::~QDebug((QDebug *)&local_58);
  uVar4 = 0;
  pFVar5 = this + 100;
  do {
    pQVar6 = *(QString **)pFVar5;
    if (uVar2 == uVar4) {
      QString::QString((QString *)&local_44,
                       "color: rgba(255, 255, 255,1); border-radius: 8px;background-color: rgba(255,255,255,0.2);text-align:center"
                      );
      QWidget::setStyleSheet(pQVar6);
    }
    else {
      QString::QString((QString *)&local_44,
                       "color: rgba(255, 255, 255,0.60); border-radius: 8px;background-color: rgba(255,255,255,0);text-align:center"
                      );
      QWidget::setStyleSheet(pQVar6);
    }
    uVar4 = uVar4 + 1;
    QString::~QString((QString *)&local_44);
    QWidget::show();
    pFVar5 = pFVar5 + 4;
  } while (uVar4 != 6);
  pQVar3 = *(QPixmap **)(this + 0x60);
  if (uVar2 == 0) {
    QString::QString((QString *)&local_58,":/res/handlebar_off.png");
    QPixmap::QPixmap((QPixmap *)&local_44,(QDebug *)&local_58,0,0);
    QLabel::setPixmap(pQVar3);
  }
  else {
    QString::QString((QString *)&local_58,":/res/handlebar.png");
    QPixmap::QPixmap((QPixmap *)&local_44,(QDebug *)&local_58,0);
    QLabel::setPixmap(pQVar3);
  }
  QPixmap::~QPixmap((QPixmap *)&local_44);
  QString::~QString((QString *)&local_58);
  return;
}
