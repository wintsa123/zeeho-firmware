// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：clickBack
// 地址：0xca834
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickBack() */

int __thiscall DashTheme01::clickBack(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x23c;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual bool DashTheme01::clickBack()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
  QString::QString(aQStack_40,"===|clickBack");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    if (*(int *)(this + 0x748) - 5U < 3) {
      local_3c = *(int *)(this + 0x7a8) + 1;
      *(int *)(this + 0x7a8) = local_3c;
      if (local_3c == 1) {
        local_38 = 0x241;
        local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_30 = "virtual bool DashTheme01::clickBack()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)aQStack_4c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x241);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
        QString::QString(aQStack_44,"===|clickBack2: %1");
        QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x7a8),0,10,0x20);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QString::~QString(aQStack_48);
        QString::~QString((QString *)aQStack_4c);
        QDateTime::~QDateTime((QDateTime *)aQStack_50);
        QDebug::~QDebug(aQStack_54);
        QTimer::start((int)(this + 0x788));
      }
      else if (1 < local_3c) {
        local_3c = 1;
        local_38 = 0x244;
        local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_30 = "virtual bool DashTheme01::clickBack()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)aQStack_4c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x244);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickBack");
        QString::QString(aQStack_44,"===|clickBack3: %1");
        QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x7a8),0,10,0x20);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_40);
        QString::~QString(aQStack_44);
        QString::~QString(aQStack_48);
        QString::~QString((QString *)aQStack_4c);
        QDateTime::~QDateTime((QDateTime *)aQStack_50);
        QDebug::~QDebug(aQStack_54);
        QTimer::stop();
        keyDoubleClickBack(this);
      }
    }
    else {
      keyClickBack(this);
    }
  }
  return iVar2;
}
