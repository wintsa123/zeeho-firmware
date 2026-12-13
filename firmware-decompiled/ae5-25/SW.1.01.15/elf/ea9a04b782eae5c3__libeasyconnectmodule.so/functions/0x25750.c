// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：disconnectSlots
// 地址：0x25750
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::disconnectSlots() */

void __thiscall EasyConnectModule::disconnectSlots(EasyConnectModule *this)

{
  int *piVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  QObject *pQVar4;
  code *pcVar5;
  QString aQStack_48 [4];
  int *local_44 [2];
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (int *)0x1;
  local_30 = 0x65;
  local_2c = "easyconnectmodule.cpp";
  local_28 = "void EasyConnectModule::disconnectSlots()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[EasyConnectModule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"disconnectSlots");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x65);
  QDebug::operator<<(pQVar3,"run");
  QDebug::~QDebug((QDebug *)&local_3c);
  spappframework::ModuleManager::self();
  local_3c = (int *)0x0;
  local_38 = 0;
  pcVar5 = *(code **)(*local_44[0] + 0x30);
  QString::QString(aQStack_48,"bluetooth");
  (*pcVar5)((QSharedPointer<spappframework::Module> *)&local_34,local_44[0],aQStack_48);
  uVar2 = local_30;
  piVar1 = local_34;
  local_30 = local_38;
  local_38 = uVar2;
  local_34 = local_3c;
  local_3c = piVar1;
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_34);
  QString::~QString(aQStack_48);
  if (local_3c == (int *)0x0) {
    local_34 = (int *)0x1;
    local_30 = 0x75;
    local_2c = "easyconnectmodule.cpp";
    local_28 = "void EasyConnectModule::disconnectSlots()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[EasyConnectModule]");
    QDebug::operator<<(pQVar3,"[ECS]--------------btmodule is NULL\n");
    QDebug::~QDebug((QDebug *)aQStack_48);
  }
  else {
    pQVar4 = (QObject *)(**(code **)(*local_3c + 0x40))();
    QObject::disconnect(*(QObject **)(this + 8),"2getBTAddr()",pQVar4,"1CPAAGetLocalAddress()");
    QObject::disconnect(pQVar4,"2btSendLocalAddress(QByteArray)",*(QObject **)(this + 8),
                        "1receiveLocalAddress(QByteArray)");
  }
  QObject::disconnect(*(QObject **)(this + 8),"2sendECacitvestate(int)",(QObject *)this,
                      "2ecActivieStateChanged(int)");
  QObject::disconnect(*(QObject **)(this + 8),"2GetQRCodeUrlSigal(string)",(QObject *)this,
                      "2ecGetQRCodeUrlSigal(string)");
  QObject::disconnect(*(QObject **)(this + 8),"2showDialog(QString)",(QObject *)this,
                      "1showDialog(QString)");
  QObject::disconnect(*(QObject **)(this + 8),"2sendP2pNameSigal(string)",(QObject *)this,
                      "2ecSendP2pNameSigal(string)");
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_3c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return;
}
