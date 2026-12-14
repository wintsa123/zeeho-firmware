// 功能：DashTheme01::clickEnter：仅当界面可见时处理确认键；根据页面状态字段 this+0x748 分流：状态 2 时（未处于过场动画）切到 cfeasyconnect 界面并把父对象状态置 3，状态 6 且蓝牙通话状态为 3 时接听来电，状态 5/7 直接返回；另若 this+0x6fc 非空且 this[0x7ac] 为 0 则赋值到 this+0x1c4 并返回 false；处于充电控件/关机流程时仅记录日志。
// 名称：clickEnter
// 地址：0xc2130
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickEnter() */

int __thiscall DashTheme01::clickEnter(DashTheme01 *this)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int local_64;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_64 = QWidget::isVisible((QWidget *)this);
  if (local_64 != 0) {
    local_3c = (int *)0x1;
    local_38 = 0x205;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "virtual bool DashTheme01::clickEnter()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x205);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickEnter");
    QString::QString(aQStack_48,"===|clickEnter: %1, %2");
    QString::arg(aQStack_44,aQStack_48,*(undefined4 *)(this + 0x6fc),0,10,0x20);
    QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x748),0,10,0x20);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QString::~QString(aQStack_50);
    QDateTime::~QDateTime(aQStack_54);
    QDebug::~QDebug(aQStack_58);
    iVar3 = *(int *)(this + 0x6e0);
    if (((iVar3 == 0) || (*(int *)(iVar3 + 0x28) != 0)) || (*(int *)(iVar3 + 0x20) != 1)) {
      uVar4 = *(uint *)(this + 0x748);
      if (uVar4 == 2) {
        if (this[0x301] == (DashTheme01)0x0) {
          if (this[0x300] == (DashTheme01)0x0) {
            return local_64;
          }
          platformtheme::Animation_Pstop_init((platformtheme *)this,false);
        }
        spappframework::ActivityManager::self();
        piVar1 = local_3c;
        pcVar5 = *(code **)(*local_3c + 8);
        QString::QString(aQStack_40,"cfeasyconnect");
        (*pcVar5)(piVar1,aQStack_40,0);
        QString::~QString(aQStack_40);
        QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
                  ((QSharedPointer<spappframework::ActivityManager> *)&local_3c);
        *(undefined4 *)(*(int *)(*(int *)(this + 4) + 8) + 0x198) = 3;
      }
      else {
        if (uVar4 == 6) {
          iVar3 = Api_BtPhone::getBtPhoneState();
          if (iVar3 == 3) {
            Api_BtPhone::api_btphone_AcceptCall(*(_BTAddr **)(this + 0x170));
            return local_64;
          }
        }
        else if ((uVar4 & 0xfffffffd) == 5) {
          return local_64;
        }
        if ((*(int *)(this + 0x6fc) != 0) && (this[0x7ac] == (DashTheme01)0x0)) {
          *(int *)(this + 0x1c4) = *(int *)(this + 0x6fc);
          local_64 = 0;
        }
      }
    }
    else {
      local_38 = 0x209;
      local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_30 = "virtual bool DashTheme01::clickEnter()";
      local_2c = "default";
      local_3c = (int *)*(int *)(iVar3 + 0x20);
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x209);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickEnter");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|clickEnter powerDown and chargeWidget");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime((QDateTime *)aQStack_48);
      QDebug::~QDebug((QDebug *)aQStack_4c);
    }
  }
  return local_64;
}
