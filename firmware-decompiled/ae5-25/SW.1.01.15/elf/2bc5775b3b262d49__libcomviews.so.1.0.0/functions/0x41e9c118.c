// 功能：ComVolumeView：设置 Mute。
// 名称：setMute
// 地址：0x41e9c118
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::setMute(bool) */

void ComVolumeView::setMute(bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xa5;
  local_24 = "base/volumeview.cpp";
  local_20 = "void ComVolumeView::setMute(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
  QDebug::operator<<(pQVar1,"set system volumme demute ");
  QDebug::~QDebug(aQStack_30);
  setMuteState(param_1);
  local_2c = 1;
  uStack_28 = 0xa7;
  local_24 = "base/volumeview.cpp";
  local_20 = "void ComVolumeView::setMute(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
  QDebug::operator<<(pQVar1,"set system volumme demute end");
  QDebug::~QDebug(aQStack_30);
  return;
}
