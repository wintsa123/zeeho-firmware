// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclutorModule_btAudioPlayTime
// 地址：0x2abc0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btAudioPlayTime(BtPlaybackTime*) */

void __thiscall
DashClustorModule::dashclutorModule_btAudioPlayTime(DashClustorModule *this,BtPlaybackTime *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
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
  uStack_30 = 0x1fc;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_btAudioPlayTime(BtPlaybackTime*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_btAudioPlayTime");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1fc);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPlaybackTime dCurrentTime / dTotalTime:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(param_1 + 4));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x428) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x42c) = uVar2;
  m_signal_mbtAudioPlayTime(this,param_1);
  return;
}
