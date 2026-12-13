// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：reassignDialog
// 地址：0x407e8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::reassignDialog(DIALOG_INFO&) */

void __thiscall Rule2::reassignDialog(Rule2 *this,DIALOG_INFO *param_1)

{
  QDebug *pQVar1;
  DIALOG_INFO *this_00;
  int iVar2;
  int iVar3;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x22;
  local_34 = "dialogmcu/rule2.cpp";
  local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x22);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|reassignDialog");
  QDebug::operator<<(pQVar1,endl);
  iVar3 = 0;
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  while( true ) {
    iVar2 = *(int *)(this + 8);
    if (*(int *)(*(int *)(iVar2 + 8) + 0xc) - *(int *)(*(int *)(iVar2 + 8) + 8) <= iVar3) break;
    iVar2 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(iVar2 + 8),iVar3);
    if (*(int *)(iVar2 + 0xc) == *(int *)(param_1 + 0xc)) {
      this_00 = (DIALOG_INFO *)
                QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar3)
      ;
      DIALOG_INFO::operator=(this_00,param_1);
      return;
    }
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x18) == *(int *)(param_1 + 0xc)) {
    local_3c = 1;
    local_38 = 0x2a;
    local_34 = "dialogmcu/rule2.cpp";
    local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2a);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
    QString::QString(aQStack_40,"===|reassignDialog1");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString((QString *)aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug(aQStack_50);
  }
  else {
    if (*(int *)(iVar2 + 0x10) < *(int *)(param_1 + 4)) {
      local_3c = 1;
      local_38 = 0x31;
      local_34 = "dialogmcu/rule2.cpp";
      local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
      QDateTime::currentDateTime();
      QString::QString((QString *)aQStack_48,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_44);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x31);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
      QString::QString(aQStack_40,"===|reassignDialog2");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString((QString *)aQStack_48);
      QDateTime::~QDateTime((QDateTime *)aQStack_4c);
      QDebug::~QDebug(aQStack_50);
      QList<DIALOG_INFO>::append((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),param_1);
      return;
    }
    if (*(int *)(iVar2 + 0x10) <= *(int *)(param_1 + 4)) {
      local_3c = 1;
      if (*(int *)(iVar2 + 0x14) < *(int *)(param_1 + 8)) {
        local_38 = 0x3f;
        local_34 = "dialogmcu/rule2.cpp";
        local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
        QDateTime::currentDateTime();
        QString::QString((QString *)aQStack_48,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_44);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3f);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
        QString::QString(aQStack_40,"===|reassignDialog4");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
        QDebug::operator<<(pQVar1,endl);
      }
      else {
        if (*(int *)(param_1 + 8) < *(int *)(iVar2 + 0x14)) {
          local_38 = 0x43;
          local_34 = "dialogmcu/rule2.cpp";
          local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
          QDateTime::currentDateTime();
          QString::QString((QString *)aQStack_48,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString(aQStack_44);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x43);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
          QString::QString(aQStack_40,"===|reassignDialog5");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
          QDebug::operator<<(pQVar1,endl);
          QString::~QString(aQStack_40);
          QString::~QString(aQStack_44);
          QString::~QString((QString *)aQStack_48);
          QDateTime::~QDateTime((QDateTime *)aQStack_4c);
          QDebug::~QDebug(aQStack_50);
          iVar3 = *(int *)(this + 8);
          if (*(int *)(iVar3 + 0x10) == 6) goto LAB_00040998;
          goto LAB_00040af8;
        }
        local_38 = 0x4b;
        local_34 = "dialogmcu/rule2.cpp";
        local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
        QDateTime::currentDateTime();
        QString::QString((QString *)aQStack_48,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_44);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
        QString::QString(aQStack_40,"===|reassignDialog5");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
        QDebug::operator<<(pQVar1,endl);
      }
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString((QString *)aQStack_48);
      QDateTime::~QDateTime((QDateTime *)aQStack_4c);
      QDebug::~QDebug(aQStack_50);
      QList<DIALOG_INFO>::append((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),param_1);
      goto LAB_000409a4;
    }
    local_3c = 1;
    local_38 = 0x36;
    local_34 = "dialogmcu/rule2.cpp";
    local_30 = "virtual void Rule2::reassignDialog(DIALOG_INFO&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x36);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reassignDialog");
    QString::QString(aQStack_40,"===|reassignDialog3");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString((QString *)aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug(aQStack_50);
    iVar3 = *(int *)(this + 8);
LAB_00040af8:
    QList<DIALOG_INFO>::append((QList<DIALOG_INFO> *)(iVar3 + 8),(DIALOG_INFO *)(iVar3 + 0xc));
  }
LAB_00040998:
  DIALOG_INFO::operator=((DIALOG_INFO *)(*(int *)(this + 8) + 0xc),param_1);
LAB_000409a4:
  DialogControl::showDialog(*(DialogControl **)(this + 8));
  return;
}
