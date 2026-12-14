// 功能：platformtheme::RideEggs_SYSPRO(int)：骑行彩蛋索引持久化；param_1 为 0 时读属性 persist.sys.rideindex，若不为 "0" 则按 ":" 拆分，恰 10 段时用 QString::toInt 填入 this+0x588 的 10 个槽并打印读取日志；param_1 为 1 时把 10 个槽格式化为字符串以 ":" 连接写回该属性并打印写入日志。
// 名称：RideEggs_SYSPRO
// 地址：0xd5d08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::RideEggs_SYSPRO(int) */

void __thiscall platformtheme::RideEggs_SYSPRO(platformtheme *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  int *piVar4;
  platformtheme *ppVar5;
  platformtheme *ppVar6;
  QString aQStack_c8 [4];
  int local_c4;
  undefined4 *local_c0;
  int local_bc;
  QDebug aQStack_b8 [4];
  undefined4 local_b4;
  undefined4 uStack_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  undefined1 auStack_9c [128];

  if (param_1 == 0) {
    local_a0 = (char *)param_1;
    memset(auStack_9c,0,0x7c);
    property_get("persist.sys.rideindex",&local_a0,"0");
    iVar1 = strcmp((char *)&local_a0,"0");
    if (iVar1 != 0) {
      QString::QString(aQStack_c8,(char *)&local_a0);
      QString::QString((QString *)&local_b4,":");
      QString::split((QList<QString> *)&local_c4,aQStack_c8,(QString *)&local_b4,0,1);
      QString::~QString((QString *)&local_b4);
      if (*(int *)(local_c4 + 0xc) - *(int *)(local_c4 + 8) == 10) {
        iVar1 = 0;
        ppVar5 = this + 0x588;
        do {
          uVar2 = QString::toInt((bool *)(local_c4 + 0x10 + (*(int *)(local_c4 + 8) + iVar1) * 4),0)
          ;
          iVar1 = iVar1 + 1;
          *(undefined4 *)ppVar5 = uVar2;
          ppVar5 = ppVar5 + 4;
        } while (iVar1 != 10);
      }
      local_b4 = 1;
      uStack_b0 = 0x627;
      local_ac = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_a8 = "void platformtheme::RideEggs_SYSPRO(int)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_c0,"RideEggs_SYSPRO_read:");
      piVar4 = (int *)QDebug::operator<<(pQVar3,aQStack_c8);
      local_bc = *piVar4;
      *(int *)(local_bc + 0xc) = *(int *)(local_bc + 0xc) + 1;
      ::operator<<(aQStack_b8,(QDebug *)&local_bc,(QList<QString> *)&local_c4);
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_b8,"size:");
      QDebug::operator<<(pQVar3,*(int *)(local_c4 + 0xc) - *(int *)(local_c4 + 8));
      QDebug::~QDebug(aQStack_b8);
      QDebug::~QDebug((QDebug *)&local_bc);
      QDebug::~QDebug((QDebug *)&local_c0);
      QList<QString>::~QList((QList<QString> *)&local_c4);
      QString::~QString(aQStack_c8);
    }
  }
  else if (param_1 == 1) {
    local_c0 = &QListData::shared_null;
    ppVar5 = this + 0x588;
    do {
      QString::QString((QString *)&local_b4,"%1");
      ppVar6 = ppVar5 + 4;
      QString::arg((QString *)&local_a0,(QString *)&local_b4,*(undefined4 *)ppVar5,0,10,0x20);
      QList<QString>::append((QList<QString> *)&local_c0,(QString *)&local_a0);
      QString::~QString((QString *)&local_a0);
      QString::~QString((QString *)&local_b4);
      ppVar5 = ppVar6;
    } while (ppVar6 != this + 0x5b0);
    QString::QString((QString *)&local_a0,":");
    QStringList::join((QString *)&local_bc);
    QString::~QString((QString *)&local_a0);
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.rideindex",local_a0);
    local_b4 = 1;
    uStack_b0 = 0x634;
    local_ac = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_a8 = "void platformtheme::RideEggs_SYSPRO(int)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_b8,"RideEggs_SYSPRO_write:");
    QDebug::operator<<(pQVar3,local_a0);
    QDebug::~QDebug(aQStack_b8);
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)&local_bc);
    QList<QString>::~QList((QList<QString> *)&local_c0);
  }
  return;
}
