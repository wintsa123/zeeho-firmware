// 功能：platformtheme::Animation_Pstop_init(bool)：挡位切换停止处理，停止两个动画和三个定时器，调用 PGEARobj_showInit(this,false) 隐藏挡位界面，置 this[0x301]=1；参数为真时向 MCUCOM 写入 "exitnotice" 消息；复位 this+0x580=0、this+0x574=0、this+0x57c=4，最后输出日志。
// 名称：Animation_Pstop_init
// 地址：0xd4f1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::Animation_Pstop_init(bool) */

void __thiscall platformtheme::Animation_Pstop_init(platformtheme *this,bool param_1)

{
  undefined4 uVar1;
  QDebug *pQVar2;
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

  QAbstractAnimation::stop();
  QAbstractAnimation::stop();
  QTimer::stop();
  QTimer::stop();
  QTimer::stop();
  PGEARobj_showInit(this,false);
  this[0x301] = (platformtheme)0x1;
  if (param_1) {
    uVar1 = MCUCOMModule::GetInstance();
    QString::QString((QString *)&local_3c,"exitnotice");
    MCUCOMModule::writeeggplayermsgqueue(uVar1,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x574) = 0;
  *(undefined4 *)(this + 0x57c) = 4;
  local_3c = 1;
  uStack_38 = 0x427;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::Animation_Pstop_init(bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x427);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Animation_Pstop_init");
  QString::QString(aQStack_44,"===|Animation_Pstop_init:%1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  return;
}
