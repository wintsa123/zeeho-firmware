// 功能：BaseTheme::viewHideACCFollowCarDistance：隐藏 ACC 跟车距离的基类虚函数；默认实现仅输出带时间戳的 [BaseTheme] ... ===|viewHideACCFollowDistanceBg 调试日志。
// 名称：viewHideACCFollowCarDistance
// 地址：0xf605c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideACCFollowCarDistance() */

void BaseTheme::viewHideACCFollowCarDistance(void)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x5b6;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewHideACCFollowCarDistance()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewHideACCFollowCarDistance");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5b6);
  QString::QString(aQStack_38,"===|viewHideACCFollowDistanceBg");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
