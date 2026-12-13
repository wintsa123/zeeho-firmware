// 功能：DashTheme01：更新 ViewOdo。
// 名称：updateViewOdo
// 地址：0xc2f80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewOdo(QString) */

void __thiscall DashTheme01::updateViewOdo(DashTheme01 *this,undefined4 param_2)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pQVar2 = *(QString **)(this + 0x234);
  if (pQVar2 != (QString *)0x0) {
    if (*(int *)(this + 0x6e8) == 0) {
      QString::QString(aQStack_40,"%1km");
      QString::arg((QString *)&local_3c,aQStack_40,param_2,0,0x20);
      QGraphicsTextItem::setPlainText(pQVar2);
    }
    else {
      QString::QString(aQStack_40,"%1mi");
      QString::arg((QString *)&local_3c,aQStack_40,param_2,0,0x20);
      QGraphicsTextItem::setPlainText(pQVar2);
    }
    QString::~QString((QString *)&local_3c);
    QString::~QString(aQStack_40);
    local_3c = 1;
    uStack_38 = 0x2d7;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "virtual void DashTheme01::updateViewOdo(QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2d7);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewOdo");
    QString::QString(aQStack_44,"===|updateViewOdo: %1");
    QString::arg(aQStack_40,aQStack_44,param_2,0,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
  }
  return;
}
