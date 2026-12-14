// 功能：接收去电事件，记录两次日志（line 0x12d/0x12e）并把地址与号码转发为 m_signal_mbtOutGoing 信号。
// 名称：dashclutorModule_btOutGoing
// 地址：0x29664
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* DashClustorModule::dashclutorModule_btOutGoing(_BTAddr, QString, QString) */

void DashClustorModule::dashclutorModule_btOutGoing
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
               QString *param_5)

{
  QDebug *pQVar1;
  undefined4 local_60;
  undefined4 uStack_5c;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x12d;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_btOutGoing(BtAddr, QString, QString)";
  local_2c = "default";
  local_60 = param_2;
  uStack_5c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [DashClustorModule]:");
  QDebug::QDebug((QDebug *)&local_50,pQVar1);
  local_54 = QTime::currentTime();
  ::operator<<(aQStack_4c,(QDebug *)&local_50,(QDebug *)&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"dashclutorModule_btOutGoing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12d);
  QString::QString(aQStack_48,(char *)&local_60);
  QString::toUtf8_helper(aQStack_44);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QByteArray *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_5);
  QDebug::operator<<(pQVar1,endl);
  QByteArray::~QByteArray((QByteArray *)&local_40);
  QByteArray::~QByteArray((QByteArray *)aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug((QDebug *)&local_50);
  QDebug::~QDebug(aQStack_58);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x12e;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_btOutGoing(BtAddr, QString, QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_4c,pQVar1);
  local_50 = QTime::currentTime();
  ::operator<<(aQStack_48,aQStack_4c,(QDebug *)&local_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"dashclutorModule_btOutGoing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtAddr:");
  QByteArray::QByteArray((QByteArray *)aQStack_44,(char *)&local_60,6);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QByteArray *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_5);
  QDebug::operator<<(pQVar1,endl);
  QByteArray::~QByteArray((QByteArray *)&local_40);
  QByteArray::~QByteArray((QByteArray *)aQStack_44);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug((QDebug *)&local_54);
  local_40 = *(RefCount **)param_4;
  QtPrivate::RefCount::ref(local_40);
  local_3c = *(RefCount **)param_5;
  QtPrivate::RefCount::ref(local_3c);
  m_signal_mbtOutGoing(param_1,local_60,uStack_5c,(QByteArray *)&local_40,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return;
}
