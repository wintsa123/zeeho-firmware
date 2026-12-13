// 功能：BaseDialog：显示 ToastDialog。
// 名称：showToastDialog
// 地址：0xe7500
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showToastDialog(DIALOG_INFO) */

void __thiscall BaseDialog::showToastDialog(BaseDialog *this,QString *param_2)

{
  QDebug *pQVar1;
  GeneralDialog *pGVar2;
  QWidget *pQVar3;
  undefined4 in_stack_ffffff94;
  undefined2 uVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar4 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
  local_3c = 1;
  uStack_38 = 0x111;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::showToastDialog(DIALOG_INFO)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x111);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showToastDialog");
  QString::QString(aQStack_44,"===|showToastDialog: %1");
  QString::arg((QString *)&local_40,aQStack_44,*(undefined4 *)(param_2 + 0xc),0,10,
               CONCAT22(uVar4,0x20));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (*(int *)(this + 0xfc) == 0) {
    pQVar3 = *(QWidget **)(*(int *)(this + 4) + 8);
    pGVar2 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar2,pQVar3);
    *(GeneralDialog **)(this + 0xfc) = pGVar2;
  }
  local_3c = 0xc5;
  uStack_38 = 0x1d8;
  local_34 = (char *)0x33a;
  local_30 = (char *)0x217;
  local_40 = &DAT_00190a88;
  GeneralDialog::setBackgroundColor
            (*(QRect **)(this + 0xfc),(QString *)&local_3c,1.0,(int)&local_40,true);
  QString::~QString((QString *)&local_40);
  local_3c = 0x1f;
  uStack_38 = 0x10;
  local_34 = (char *)0x255;
  local_30 = (char *)0x2f;
  pGVar2 = *(GeneralDialog **)(this + 0xfc);
  QString::QString((QString *)&local_40,"#FFFFFF");
  GeneralDialog::setDialogTitle(pGVar2,(QRect *)&local_3c,(QString *)&local_40,0x20,param_2,false);
  QString::~QString((QString *)&local_40);
  GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0xfc),true);
  QWidget::raise();
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x1;
  return;
}
