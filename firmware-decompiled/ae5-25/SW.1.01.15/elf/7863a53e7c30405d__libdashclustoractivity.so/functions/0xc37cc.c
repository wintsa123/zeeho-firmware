// 功能：DashTheme01：更新 MusicStop。
// 名称：updateMusicStop
// 地址：0xc37cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateMusicStop() */

void __thiscall DashTheme01::updateMusicStop(DashTheme01 *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x358;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "virtual void DashTheme01::updateMusicStop()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x358);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateMusicStop");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|updateMusicStop");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  *(undefined4 *)(this + 0x74c) = 0;
  return;
}
