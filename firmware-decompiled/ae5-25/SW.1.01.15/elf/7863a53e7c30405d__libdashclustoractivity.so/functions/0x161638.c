// 功能：重启升级定时器：调用 QTimer::start 重新启动定时器并清零计数/状态字段 0xb0。
// 名称：timer_restart
// 地址：0x161638
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::timer_restart() */

void __thiscall Upgrade::timer_restart(Upgrade *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x2c0;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::timer_restart()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"timer_restart");
  QDebug::operator<<(pQVar1,0x2c0);
  QDebug::~QDebug(aQStack_28);
  QTimer::start((int)(this + 0xb4));
  *(undefined4 *)(this + 0xb0) = 0;
  return;
}
