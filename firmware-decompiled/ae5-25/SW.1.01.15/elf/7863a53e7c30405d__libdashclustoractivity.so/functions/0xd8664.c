// 功能：platformtheme::slots_checkFestivalEggs_timeout：检查节日彩蛋状态；打印日志、停止定时器，引用持有 this+0x5c8 的共享数据后调用 check_FestivalEggs(this,false)；若共享数据由空变为非空且 ConfigWord::isUnableFestival()==0，则置 this[0x303]=1 并 updateSence 刷新场景。
// 名称：slots_checkFestivalEggs_timeout
// 地址：0xd8664
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_checkFestivalEggs_timeout() */

void __thiscall platformtheme::slots_checkFestivalEggs_timeout(platformtheme *this)

{
  int iVar1;
  QDebug aQStack_28 [4];
  RefCount *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = (RefCount *)0x1;
  uStack_20 = 0x535;
  local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_18 = "void platformtheme::slots_checkFestivalEggs_timeout()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"slots_checkFestivalEggs_timeout");
  QDebug::~QDebug(aQStack_28);
  QTimer::stop();
  local_24 = *(RefCount **)(this + 0x5c8);
  QtPrivate::RefCount::ref(local_24);
  check_FestivalEggs(this,false);
  if ((*(int *)(local_24 + 4) == 0) && (*(int *)(*(int *)(this + 0x5c8) + 4) != 0)) {
    ConfigWord::GetInstance();
    iVar1 = ConfigWord::isUnableFestival();
    if (iVar1 == 0) {
      this[0x303] = (platformtheme)0x1;
      updateSence(this);
    }
  }
  QString::~QString((QString *)&local_24);
  return;
}
