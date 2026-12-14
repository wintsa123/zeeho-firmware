// 功能：platformtheme::slot_optionAnimation_hide：选项隐藏动画结束槽，递增计数 this+0x2cc，调用 OPTIONobj_showInit(this, 原索引 this+0x2c4, false) 隐藏旧选项，再调用 changeOptionIndex。
// 名称：slot_optionAnimation_hide
// 地址：0xd4798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slot_optionAnimation_hide() */

void __thiscall platformtheme::slot_optionAnimation_hide(platformtheme *this)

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
  uStack_38 = 0x38f;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::slot_optionAnimation_hide()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x38f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_optionAnimation_hide");
  QString::QString(aQStack_40,"===|slot_optionAnimation_hide");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  *(int *)(this + 0x2cc) = *(int *)(this + 0x2cc) + 1;
  OPTIONobj_showInit(this,*(int *)(this + 0x2c4),false);
  changeOptionIndex(this);
  return;
}
