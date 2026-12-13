// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slot_SetECActivieState
// 地址：0xcab7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_SetECActivieState(int) */

void __thiscall DashTheme01::slot_SetECActivieState(DashTheme01 *this,int param_1)

{
  int *piVar1;
  QDebug *pQVar2;
  code *pcVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (int *)0x1;
  uStack_38 = 0x850;
  *(int *)(this + 0x71c) = param_1;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "void DashTheme01::slot_SetECActivieState(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x850);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_SetECActivieState");
  QString::QString(aQStack_44,"===|slot_SetECActivieState: %1");
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x71c),0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 4) {
    if ((*(int *)(*(int *)(this + 0x6e0) + 0x28) != 0) ||
       (*(int *)(*(int *)(this + 0x6e0) + 0x20) != 1)) {
      updateToolbarDisplay(this);
      if (this[0x301] == (DashTheme01)0x0) {
        if (this[0x300] == (DashTheme01)0x0) {
          return;
        }
        platformtheme::Animation_Pstop_init((platformtheme *)this,false);
      }
      spappframework::ActivityManager::self();
      piVar1 = local_3c;
      pcVar3 = *(code **)(*local_3c + 8);
      QString::QString(aQStack_40,"cfeasyconnect");
      (*pcVar3)(piVar1,aQStack_40,0);
      QString::~QString(aQStack_40);
      QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityManager> *)&local_3c);
      *(undefined4 *)(*(int *)(*(int *)(this + 4) + 8) + 0x198) = 3;
    }
  }
  else {
    updateToolbarDisplay(this);
  }
  return;
}
