// 功能：MCUCOMModule：设置 bt_audio_track。
// 名称：set_bt_audio_track
// 地址：0x5c038
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::set_bt_audio_track() */

void MCUCOMModule::set_bt_audio_track(void)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1bd4;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::set_bt_audio_track()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"set_bt_audio_track");
  QDebug::~QDebug(aQStack_30);
  pcVar2 = (char *)AudioControl::getInstance();
  AudioControl::setOutputSource(pcVar2,"main");
  AudioControl::setOutputSource(pcVar2,"main");
  local_2c = 1;
  uStack_28 = 0x1bdf;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::set_bt_audio_track()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"end set_bt_audio_track");
  QDebug::~QDebug(aQStack_30);
  return;
}
