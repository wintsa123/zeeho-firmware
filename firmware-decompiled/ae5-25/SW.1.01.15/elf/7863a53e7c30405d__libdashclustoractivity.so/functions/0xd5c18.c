// 功能：platformtheme::slots_FestivalEggsFree：节日彩蛋释放槽，停止定时器，向 MCUCOM 写入 "exitnotice" 消息，调用 slot_startAnimation_finish(this) 收尾并输出日志。
// 名称：slots_FestivalEggsFree
// 地址：0xd5c18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsFree() */

void __thiscall platformtheme::slots_FestivalEggsFree(platformtheme *this)

{
  undefined4 uVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QTimer::stop();
  uVar1 = MCUCOMModule::GetInstance();
  QString::QString((QString *)&local_24,"exitnotice");
  MCUCOMModule::writeeggplayermsgqueue(uVar1,(QString *)&local_24);
  QString::~QString((QString *)&local_24);
  slot_startAnimation_finish(this);
  local_24 = 1;
  uStack_20 = 0x60e;
  local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_18 = "void platformtheme::slots_FestivalEggsFree()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"slots_FestivalEggsFree");
  QDebug::~QDebug(aQStack_28);
  return;
}
