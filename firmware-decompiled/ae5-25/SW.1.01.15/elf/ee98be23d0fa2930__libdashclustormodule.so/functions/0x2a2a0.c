// 功能：处理蓝牙音频播放状态：记录状态值到 this[0x13] 并发出 m_signal_mbtAudioPlayStatus 信号。
// 名称：dashclutorModule_btAudioPlayStatus
// 地址：0x2a2a0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btAudioPlayStatus(unsigned char) */

void __thiscall
DashClustorModule::dashclutorModule_btAudioPlayStatus(DashClustorModule *this,uchar param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x1ca;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_btAudioPlayStatus(uint8_t)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_btAudioPlayStatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ca);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"audioplaystatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  this[0x13] = (DashClustorModule)param_1;
  m_signal_mbtAudioPlayStatus((uchar)this);
  return;
}
