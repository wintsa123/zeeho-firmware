// 功能：platformtheme::slots_InteractionEggs(int)：交互彩蛋索引接收槽；功能被禁用时打印 return 并返回；首次由 DAT_02135d15 标志从属性 persist.sys.interactionindex 读取值存入 this+0x5bc 并清标志；参数为 1 或 2 时把 1<<param 置入 this+0x5bc 位掩码、打印日志并将 QString::number 结果写回 persist.sys.interactionindex；最后 slot_checkEggsTimeout。
// 名称：slots_InteractionEggs
// 地址：0xd92e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_InteractionEggs(int) */

void __thiscall platformtheme::slots_InteractionEggs(platformtheme *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_d4 [4];
  QDateTime aQStack_d0 [4];
  QString aQStack_cc [4];
  QString aQStack_c8 [4];
  QString aQStack_c4 [4];
  QString aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  int local_a8 [2];
  char *local_a0;
  char *local_9c;
  char *local_98;

  ConfigWord::GetInstance();
  iVar1 = ConfigWord::isUnableFestival();
  if (iVar1 == 0) {
    if ((DAT_02135d15 == '\0') || (param_1 != 0)) {
      if (param_1 - 1U < 2) {
        local_a8[0] = 1;
        *(uint *)(this + 0x5bc) = *(uint *)(this + 0x5bc) | 1 << (param_1 & 0xffU);
        local_a8[1] = 0x681;
        local_a0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_9c = "void platformtheme::slots_InteractionEggs(int)";
        local_98 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_d0,"[ChargeWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_c8,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_c4);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_c4);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x681);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_InteractionEggs");
        QString::QString(aQStack_c0,"===|slots_InteractionEggs: %1");
        QString::arg((QString *)&local_bc,aQStack_c0,param_1,0,10,0x20);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_bc);
        QDebug::operator<<(pQVar2,endl);
        QString::~QString((QString *)&local_bc);
        QString::~QString(aQStack_c0);
        QString::~QString(aQStack_c4);
        QString::~QString(aQStack_c8);
        QDateTime::~QDateTime((QDateTime *)aQStack_cc);
        QDebug::~QDebug((QDebug *)aQStack_d0);
        QString::number((int)&local_bc,*(int *)(this + 0x5bc));
        QString::toStdString_abi_cxx11_();
        iVar1 = local_a8[0];
        std::__cxx11::string::_M_dispose();
        QString::~QString((QString *)&local_bc);
        property_set("persist.sys.interactionindex",iVar1);
      }
    }
    else {
      local_a8[0] = param_1;
      memset(local_a8 + 1,0,0x7c);
      property_get("persist.sys.interactionindex",local_a8,"0");
      QString::QString((QString *)&local_bc,(char *)local_a8);
      iVar1 = QString::toInt((bool *)&local_bc,0);
      QString::~QString((QString *)&local_bc);
      if (iVar1 != 0) {
        *(int *)(this + 0x5bc) = iVar1;
      }
      local_bc = 1;
      uStack_b8 = 0x67b;
      local_b4 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_b0 = "void platformtheme::slots_InteractionEggs(int)";
      local_ac = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_d4,"[ChargeWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_cc,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_c8);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_c8);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x67b);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_InteractionEggs");
      QString::QString(aQStack_c4,"===|slots_InteractionEggs_load: %1");
      QString::arg(aQStack_c0,aQStack_c4,iVar1,0,10,0x20);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_c0);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_c0);
      QString::~QString(aQStack_c4);
      QString::~QString(aQStack_c8);
      QString::~QString(aQStack_cc);
      QDateTime::~QDateTime(aQStack_d0);
      QDebug::~QDebug(aQStack_d4);
      DAT_02135d15 = '\0';
    }
    slot_checkEggsTimeout(this);
  }
  else {
    local_a8[0] = 1;
    local_a8[1] = 0x672;
    local_a0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_9c = "void platformtheme::slots_InteractionEggs(int)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"slots_InteractionEggs:return");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug((QDebug *)&local_bc);
  }
  return;
}
