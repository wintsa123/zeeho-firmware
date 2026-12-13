// 功能：BaseDialog：显示 Details。
// 名称：showDetails
// 地址：0xe8a74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showDetails() */

void __thiscall BaseDialog::showDetails(BaseDialog *this)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  GeneralDialog *pGVar6;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  local_44 = 1;
  uStack_40 = 0x2ed;
  local_3c = "../../../baseview/basedialog.cpp";
  local_38 = "void BaseDialog::showDetails()";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2ed);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showDetails");
  QString::QString(aQStack_4c,"===|showDetails: %1");
  QString::arg(aQStack_48,aQStack_4c,*(undefined4 *)(this + 0x120),0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  switch(*(undefined4 *)(this + 0x120)) {
  case 1:
    iVar3 = GeneralDialog::getDialogVisiable(*(GeneralDialog **)(this + 0x100));
    if (iVar3 != 0) {
      GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x100));
    }
    local_44 = 0xf0;
    uStack_40 = 0x132;
    pGVar6 = *(GeneralDialog **)(this + 0x100);
    local_3c = (char *)0x30f;
    local_38 = (char *)0x217;
    QString::QString(aQStack_4c,&DAT_0018f960);
    QString::QString(aQStack_48,"#FF0000");
    GeneralDialog::setDialogShowDetails
              (pGVar6,(QRect *)&local_44,aQStack_4c,aQStack_48,(QString *)(this + 0xe0));
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x100),true);
    *(undefined4 *)(this + 0x120) = 1;
    *(undefined2 *)(this + 0x124) = 0x100;
    goto LAB_000e8be6;
  case 2:
    iVar3 = GeneralDialog::getDialogVisiable(*(GeneralDialog **)(this + 0x104));
    if (iVar3 != 0) {
      GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x104));
    }
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_44,(DIALOG_INFO *)(this + 0xe0));
    showResetMaintenanceDialog(this,(QRect *)&local_44);
    QString::~QString((QString *)&local_44);
    *(undefined4 *)(this + 0x120) = 3;
    uVar4 = 0x101;
    goto LAB_000e8c20;
  case 3:
    bVar1 = (bool)MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_set_resetMaintanceODO(bVar1);
    DialogControl::clickHideFault();
    return;
  case 4:
    iVar3 = GeneralDialog::getDialogVisiable(*(GeneralDialog **)(this + 0x100));
    if (iVar3 != 0) {
      GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x100));
    }
    local_44 = 0xf0;
    uStack_40 = 0x132;
    pGVar6 = *(GeneralDialog **)(this + 0x100);
    local_3c = (char *)0x30f;
    local_38 = (char *)0x217;
    QString::QString(aQStack_4c,&DAT_0018f992);
    QString::QString(aQStack_48,"#FFED00");
    GeneralDialog::setDialogShowDetails
              (pGVar6,(QRect *)&local_44,aQStack_4c,aQStack_48,(QString *)(this + 0xe0));
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x100),true);
    uVar5 = 4;
    break;
  case 5:
    iVar3 = GeneralDialog::getDialogVisiable(*(GeneralDialog **)(this + 0x100));
    if (iVar3 != 0) {
      GeneralDialog::clearDialog(*(GeneralDialog **)(this + 0x100));
    }
    local_44 = 0xf0;
    uStack_40 = 0x132;
    local_3c = (char *)0x30f;
    local_38 = (char *)0x217;
    pGVar6 = *(GeneralDialog **)(this + 0x100);
    QString::QString(aQStack_4c,&DAT_0018f992);
    QString::QString(aQStack_48,"#FFED00");
    GeneralDialog::setDialogShowDetails
              (pGVar6,(QRect *)&local_44,aQStack_4c,aQStack_48,(QString *)(this + 0xe0));
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x100),true);
    uVar5 = 5;
    break;
  default:
    goto switchD_000e8b64_default;
  }
  *(undefined4 *)(this + 0x120) = uVar5;
  uVar4 = 0x100;
LAB_000e8c20:
  *(undefined2 *)(this + 0x124) = uVar4;
LAB_000e8be6:
  this[0x126] = (BaseDialog)0x1;
switchD_000e8b64_default:
  return;
}
