// 功能：platformtheme::Animation_Astart_init：ACC 场景入场动画入口，置 this+0x574=3，调用 ACCobj_showInit(this,true) 显示 ACC 界面并启动 this+0x504 的动画，输出日志。
// 名称：Animation_Astart_init
// 地址：0xd51e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::Animation_Astart_init() */

void __thiscall platformtheme::Animation_Astart_init(platformtheme *this)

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

  *(undefined4 *)(this + 0x574) = 3;
  ACCobj_showInit(this,true);
  QAbstractAnimation::start(*(undefined4 *)(this + 0x504),0);
  local_34 = 1;
  uStack_30 = 0x435;
  local_2c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_28 = "void platformtheme::Animation_Astart_init()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_40,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x435);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Animation_Astart_init");
  QString::QString(aQStack_38,"===|Animation_Astart_init");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  return;
}
