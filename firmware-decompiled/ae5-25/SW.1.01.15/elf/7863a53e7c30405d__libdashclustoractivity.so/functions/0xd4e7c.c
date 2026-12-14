// 功能：platformtheme::slots_FestivalEggsStartPlay：节日彩蛋开始播放槽，置 this[0x300]=1，停止定时器，调用虚表偏移 0x4a4 的接口；若返回 0 则把 this+0x1ec 控件背景设为透明，输出日志。
// 名称：slots_FestivalEggsStartPlay
// 地址：0xd4e7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsStartPlay() */

void __thiscall platformtheme::slots_FestivalEggsStartPlay(platformtheme *this)

{
  int iVar1;
  QString *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this[0x300] = (platformtheme)0x1;
  QTimer::stop();
  iVar1 = (**(code **)(*(int *)this + 0x4a4))(this);
  if (iVar1 == 0) {
    pQVar2 = *(QString **)(this + 0x1ec);
    QString::QString((QString *)&local_24,"background: transparent;");
    QWidget::setStyleSheet(pQVar2);
    QString::~QString((QString *)&local_24);
  }
  local_24 = 1;
  uStack_20 = 0x417;
  local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_18 = "void platformtheme::slots_FestivalEggsStartPlay()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"slots_FestivalEggsStartPlay");
  QDebug::~QDebug(aQStack_28);
  return;
}
