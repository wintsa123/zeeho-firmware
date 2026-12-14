// 功能：DashTheme01::GetECActivieState：查询 EasyConnect 激活状态；若 this+0x708 的模块指针为空则把 this+0x71c 置为 -3(0xfffffffd) 并返回该值，否则通过其虚表 +0x30 的接口取状态值，打印日志后返回。
// 名称：GetECActivieState
// 地址：0xc4e08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::GetECActivieState() */

undefined4 __thiscall DashTheme01::GetECActivieState(DashTheme01 *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x708) == 0) {
    local_3c = 1;
    local_38 = 0x524;
    *(undefined4 *)(this + 0x71c) = 0xfffffffd;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "EcActiveState DashTheme01::GetECActivieState()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x524);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetECActivieState");
    QString::QString(aQStack_44,"===|GetECActivieState: %1");
    QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x71c),0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
    uVar2 = 0xfffffffd;
  }
  else {
    local_3c = 1;
    local_38 = 0x51e;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "EcActiveState DashTheme01::GetECActivieState()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x51e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetECActivieState");
    QString::QString(aQStack_44,"===|EcActiveState GetECActivieState: %1");
    uVar2 = (**(code **)(**(int **)(this + 0x708) + 0x30))();
    QString::arg(aQStack_40,aQStack_44,uVar2,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
    uVar2 = (**(code **)(**(int **)(this + 0x708) + 0x30))();
  }
  return uVar2;
}
