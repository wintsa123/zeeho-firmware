// 功能：platformtheme::Animation_Mend_init：媒体退场动画启动入口，启动 this+0x520 的 QAbstractAnimation 并输出日志。
// 名称：Animation_Mend_init
// 地址：0xd4b50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::Animation_Mend_init() */

void __thiscall platformtheme::Animation_Mend_init(platformtheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QAbstractAnimation::start(*(undefined4 *)(this + 0x520),0);
  local_34 = 1;
  uStack_30 = 0x3ce;
  local_2c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_28 = "void platformtheme::Animation_Mend_init()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_40,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3ce);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Animation_Mend_init");
  QString::QString(aQStack_38,"===|Animation_Mend_init");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  return;
}
