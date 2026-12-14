// 功能：DashTheme01::slot_volumeTimeout：音量弹窗超时处理，调用 HideVolume 隐藏音量条并停止定时器。
// 名称：slot_volumeTimeout
// 地址：0x4ce10
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_volumeTimeout() */

void __thiscall DashTheme01::slot_volumeTimeout(DashTheme01 *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x2e1;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void DashTheme01::slot_volumeTimeout()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_volumeTimeout");
  QDebug::operator<<(pQVar1,0x2e1);
  QDebug::~QDebug(aQStack_28);
  HideVolume(this);
  QTimer::stop();
  return;
}
