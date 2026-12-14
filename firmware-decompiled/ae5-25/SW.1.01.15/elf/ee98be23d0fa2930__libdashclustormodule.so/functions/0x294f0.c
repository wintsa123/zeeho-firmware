// 功能：接收来电事件，记录日志并把 Bluetooth 地址与号码参数转发为 m_signal_mbtCallComing 信号。
// 名称：dashclutorModule_btCallComing
// 地址：0x294f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btCallComing(_BTAddr, QString, QString) */

void DashClustorModule::dashclutorModule_btCallComing
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
               QString *param_5)

{
  QDebug *pQVar1;
  undefined4 local_60;
  undefined4 uStack_5c;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  QDebug aQStack_50 [4];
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
  uStack_38 = 0x121;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_btCallComing(BtAddr, QString, QString)";
  local_2c = "default";
  local_60 = param_2;
  uStack_5c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_50,pQVar1);
  local_54 = QTime::currentTime();
  ::operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"dashclutorModule_btCallComing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x121);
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
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  local_40 = *(RefCount **)param_4;
  QtPrivate::RefCount::ref(local_40);
  local_3c = *(RefCount **)param_5;
  QtPrivate::RefCount::ref(local_3c);
  m_signal_mbtCallComing(param_1,local_60,uStack_5c,(QByteArray *)&local_40,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return;
}
