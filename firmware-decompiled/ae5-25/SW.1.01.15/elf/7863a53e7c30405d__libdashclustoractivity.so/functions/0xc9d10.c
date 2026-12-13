// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：keyClickDown
// 地址：0xc9d10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyClickDown() */

void __thiscall DashTheme01::keyClickDown(DashTheme01 *this)

{
  QDebug *pQVar1;
  QString *this_00;
  int iVar2;
  int iVar3;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x7bb;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "void DashTheme01::keyClickDown()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7bb);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyClickDown");
  this_00 = aQStack_4c;
  QString::QString(this_00,"===|keyClickDown start: %1, %2, %3");
  QString::arg(aQStack_48,this_00,*(undefined4 *)(this + 0x748),0,10,0x20);
  QString::arg(aQStack_44,aQStack_48,*(undefined4 *)(this + 0x6f8),0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x6f4),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(this_00);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  if (*(int *)(this + 0x6f4) == *(int *)(*(int *)(this + 0x6ec) + 4) + -1) {
    local_3c = 1;
    local_38 = 0x7bd;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::keyClickDown()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7bd);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyClickDown");
    QString::QString(aQStack_40,"===|keyClickDown toolbarRepeat return;");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)this_00);
    this_00 = aQStack_50;
    goto LAB_000c9eee;
  }
  iVar2 = ConfigWord::GetInstance();
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e)) {
    *(uint *)(this + 0x7a4) = (*(byte *)(iVar2 + 0x19) & 3) >> 1;
  }
  if ((*(int *)(*(int *)(this + 0x6e0) + 0x28) == 0) &&
     (iVar2 = *(int *)(*(int *)(this + 0x6e0) + 0x20), iVar2 == 1)) {
    local_38 = 0x7c5;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::keyClickDown()";
    local_2c = "default";
    local_3c = iVar2;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)this_00,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7c5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyClickDown");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|clickDown powerDown and chargeWidget");
    QDebug::operator<<(pQVar1,endl);
  }
  else if (this[0x7ac] == (DashTheme01)0x0) {
    for (iVar2 = 0; iVar2 < *(int *)(*(int *)(this + 0x6ec) + 4); iVar2 = iVar2 + 1) {
      iVar3 = QVector<QSharedPointer<QGraphicsPixmapItem>>::data();
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(iVar3 + iVar2 * 8),0));
    }
    iVar2 = *(int *)(this + 0x6f4);
    if (iVar2 < 4) {
      *(int *)(this + 0x6f8) = iVar2;
      iVar2 = iVar2 + 1;
LAB_000ca03a:
      *(int *)(this + 0x6f4) = iVar2;
    }
    else if (this[0x644] != (DashTheme01)0x0) {
      *(int *)(this + 0x6f8) = iVar2;
      iVar2 = 0;
      goto LAB_000ca03a;
    }
    updateToolbarDisplay(this);
    local_3c = 1;
    local_38 = 0x7e3;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::keyClickDown()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)this_00,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7e3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyClickDown");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|keyClickDown end");
    QDebug::operator<<(pQVar1,endl);
  }
  else {
    local_3c = 1;
    local_38 = 1999;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::keyClickDown()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)this_00,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,1999);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyClickDown");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|keyClickDown2");
    QDebug::operator<<(pQVar1,endl);
  }
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime((QDateTime *)aQStack_48);
LAB_000c9eee:
  QDebug::~QDebug((QDebug *)this_00);
  return;
}
