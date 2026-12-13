// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：InitWidget
// 地址：0x161d04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::InitWidget(QList<QString>) */

void __thiscall Upgrade::InitWidget(Upgrade *this,undefined4 param_2)

{
  int *piVar1;
  QDebug *this_00;
  QDebug aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x25;
  local_2c = "../Menu/Upgrade/upgrade.cpp";
  local_28 = "void Upgrade::InitWidget(QList<QString>)";
  local_24 = "default";
  QMessageLogger::debug();
  piVar1 = (int *)QDebug::operator<<(aQStack_40,"Upgrade");
  local_3c = *piVar1;
  *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
  ::operator<<(aQStack_38,(QDebug *)&local_3c,param_2);
  this_00 = (QDebug *)QDebug::operator<<(aQStack_38,"InitWidget");
  QDebug::operator<<(this_00,0x25);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug(aQStack_40);
  this[0xcc] = (Upgrade)0x1;
  *(undefined4 *)(this + 0xa0) = 1;
  *(undefined4 *)(this + 0xac) = 0;
  if (*(int *)(this + 0xa8) != 0) {
    *(undefined4 *)(*(int *)(this + 0xa8) + 0x84) = 0;
  }
  upgradeProgress(this,0);
  initTimer(this);
  local_34 = 0;
  uStack_30 = 0;
  (**(code **)(*(int *)this + 0x100))(this,(QSharedPointer<OperatorWidget> *)&local_34);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
  return;
}
