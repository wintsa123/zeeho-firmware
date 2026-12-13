// 功能：BaseDialog：显示 ResetMaintenanceDialog。
// 名称：showResetMaintenanceDialog
// 地址：0xe7e88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showResetMaintenanceDialog(DIALOG_INFO) */

void BaseDialog::showResetMaintenanceDialog(int param_1)

{
  QDebug *pQVar1;
  GeneralDialog *pGVar2;
  QWidget *pQVar3;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  undefined *local_44;
  undefined *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x26f;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::showResetMaintenanceDialog(DIALOG_INFO)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x26f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showResetMaintenanceDialog");
  QString::QString((QString *)&local_40,"===|showResetMaintenanceDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  if (*(int *)(param_1 + 0x104) == 0) {
    pQVar3 = *(QWidget **)(*(int *)(param_1 + 4) + 8);
    pGVar2 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar2,pQVar3);
    *(GeneralDialog **)(param_1 + 0x104) = pGVar2;
  }
  local_3c = 0xf0;
  uStack_38 = 0x102;
  local_34 = (char *)0x30f;
  local_30 = (char *)0x217;
  local_40 = &DAT_00190f9c;
  GeneralDialog::setDialogBackground
            (*(GeneralDialog **)(param_1 + 0x104),(QRect *)&local_3c,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  local_3c = 0xb7;
  uStack_38 = 0x80;
  pGVar2 = *(GeneralDialog **)(param_1 + 0x104);
  local_34 = (char *)0x168;
  local_30 = (char *)0x9d;
  QString::QString((QString *)&local_44,"#FFED00");
  QString::QString((QString *)&local_40,&LAB_00196908_1);
  GeneralDialog::setDialogTitle
            (pGVar2,(QRect *)&local_3c,(QString *)&local_44,0x1e,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  pGVar2 = *(GeneralDialog **)(param_1 + 0x104);
  local_3c = 0xc;
  uStack_38 = 0xaa;
  local_34 = (char *)0x213;
  local_30 = (char *)0xe9;
  QString::QString((QString *)&local_40,"#FFED00");
  local_44 = &DAT_00190f40;
  GeneralDialog::setDialogFirstText
            (pGVar2,(QRect *)&local_3c,(QString *)&local_40,0x18,(QString *)&local_44,0,0x84);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_40);
  local_3c = 0x55;
  uStack_38 = 0xfa;
  pGVar2 = *(GeneralDialog **)(param_1 + 0x104);
  local_34 = (char *)0x11a;
  local_30 = (char *)0x10d;
  QString::QString((QString *)&local_44,"#FFFFFF");
  QString::QString((QString *)&local_40,&DAT_0018f6f3);
  GeneralDialog::setDialogFirstHint
            (pGVar2,(QRect *)&local_3c,(QString *)&local_44,0x14,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  local_3c = 0x131;
  uStack_38 = 0xfa;
  local_34 = (char *)0x1c8;
  local_30 = (char *)0x10d;
  pGVar2 = *(GeneralDialog **)(param_1 + 0x104);
  QString::QString((QString *)&local_44,"#FFFFFF");
  QString::QString((QString *)&local_40,&DAT_0018f70b);
  GeneralDialog::setDialogSecondHint
            (pGVar2,(QRect *)&local_3c,(QString *)&local_44,0x14,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  GeneralDialog::setDialogVisiable(*(GeneralDialog **)(param_1 + 0x104),true);
  QWidget::raise();
  return;
}
