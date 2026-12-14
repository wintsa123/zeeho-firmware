// 功能：更新通话进度：保存传入字符串到 this+0x4c0 并发出 m_signal_mbtCallProgress。
// 名称：dashclutorModule_btCallProcess
// 地址：0x298cc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btCallProcess(_BTAddr, QString, QString) */

void DashClustorModule::dashclutorModule_btCallProcess(DashClustorModule *param_1)

{
  QDebug *pQVar1;
  QString *in_stack_00000000;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x13a;
  local_24 = "dashclustormodule.cpp";
  local_20 = "void DashClustorModule::dashclutorModule_btCallProcess(BtAddr, QString, QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"dashclutorModule_btCallProcess");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mbtCallProgress");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  QString::operator=((QString *)(param_1 + 0x4c0),in_stack_00000000);
  m_signal_mbtCallProgress(param_1);
  return;
}
