// 功能：platformtheme::slot_optionAnimation_finish：选项出场动画结束槽，递增完成计数 this+0x2cc 并调用 changeOptionIndex 检查是否完成切换。
// 名称：slot_optionAnimation_finish
// 地址：0xd4674
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slot_optionAnimation_finish() */

void __thiscall platformtheme::slot_optionAnimation_finish(platformtheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x38a;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::slot_optionAnimation_finish()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x38a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_optionAnimation_finish");
  QString::QString(aQStack_40,"===|slot_optionAnimation_finish");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  *(int *)(this + 0x2cc) = *(int *)(this + 0x2cc) + 1;
  changeOptionIndex(this);
  return;
}
