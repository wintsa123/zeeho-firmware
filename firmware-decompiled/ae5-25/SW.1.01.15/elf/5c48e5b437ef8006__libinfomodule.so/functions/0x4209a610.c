// 功能：功能未能确认；InfoModuleImpl moduleInitialized 中可见建立信号连接，间接调用目标待核。
// 名称：moduleInitialized
// 地址：0x4209a610
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::moduleInitialized(QString const&) */

void __thiscall InfoModuleImpl::moduleInitialized(InfoModuleImpl *this,QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  code *pcVar4;
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  QString aQStack_40 [4];
  int *local_3c [2];
  int *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = QString::operator==(param_1,"disc");
  if (iVar1 == 0) {
    iVar1 = QString::operator==(param_1,"carplay");
    if (iVar1 == 0) {
      iVar1 = QString::operator==(param_1,"hicar");
      if (iVar1 == 0) {
        iVar1 = QString::operator==(param_1,"androidauto");
        if (iVar1 == 0) {
          iVar1 = QString::operator==(param_1,"autolink");
          if (iVar1 == 0) {
            iVar1 = QString::operator==(param_1,"bluetooth");
            if (iVar1 == 0) {
              return;
            }
            local_34 = (int *)0x1;
            uStack_30 = 0x197;
            local_2c = "infomoduleimpl.cpp";
            local_28 = "void InfoModuleImpl::moduleInitialized(const QString&)";
            local_24 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
            QDebug::operator<<(pQVar2,"init connection.");
            QDebug::~QDebug((QDebug *)local_3c);
            spappframework::ModuleManager::self();
            (**(code **)(*local_3c[0] + 0x30))(&local_34,local_3c[0],param_1);
            if (local_34 == (int *)0x0) goto LAB_4209a6a0;
            uVar3 = (**(code **)(*local_34 + 0x40))();
            QObject::connect(aCStack_68,uVar3,"2btPhoneSignalStatesChange(int)",this,
                             "1btSignalChangedSlot(int)",0);
            QMetaObject::Connection::~Connection(aCStack_68);
            QObject::connect(aCStack_64,uVar3,"2btCallStatesChange(QByteArray, BtCallEvent)",this,
                             "1btPhoneCallStatesChangedSlot(QByteArray, BtCallEvent)",0);
            QMetaObject::Connection::~Connection(aCStack_64);
            QObject::connect(aCStack_60,this,"2checkBTPhoneCallSig()",uVar3,
                             "1btGetPhoneCallStatus()",0);
            QMetaObject::Connection::~Connection(aCStack_60);
            QObject::connect(aCStack_5c,uVar3,"2btSendPhoneCallStatus(bool)",this,
                             "1btPhoneCallStatesChangedSlot(bool)",0);
            QMetaObject::Connection::~Connection(aCStack_5c);
            QObject::connect(aCStack_58,uVar3,"2btSendPairInfo(unsigned int)",
                             *(undefined4 *)(this + 0x18),"2btSendPairInfo(unsigned int)",0);
            QMetaObject::Connection::~Connection(aCStack_58);
            QObject::connect(aCStack_54,*(undefined4 *)(this + 0x18),
                             "2ShowCallRequestInfo_okbtnClicked(void)",uVar3,
                             "1ShowCallRequestInfo_okbtnClicked(void)",0);
            QMetaObject::Connection::~Connection(aCStack_54);
            QObject::connect(aCStack_50,*(undefined4 *)(this + 0x18),
                             "2ShowCallRequestInfo_nobtnClicked(void)",uVar3,
                             "1ShowCallRequestInfo_nobtnClicked(void)",0);
            QMetaObject::Connection::~Connection(aCStack_50);
            QObject::connect(aCStack_4c,uVar3,"2ShowCallRequestInfo_DialogInVisibleSignal(void)",
                             *(undefined4 *)(this + 0x18),
                             "2ShowCallRequestInfo_DialogInVisible(void)",0);
            QMetaObject::Connection::~Connection(aCStack_4c);
            QObject::connect(aCStack_48,uVar3,
                             "2btConnectStatesChange(QByteArray, BtProfileType, BtConnState)",uVar3,
                             "1devcelistview_btConnectStatesChange(QByteArray, BtProfileType, BtConnState)"
                             ,0);
            QMetaObject::Connection::~Connection(aCStack_48);
            QObject::connect(aCStack_44,*(undefined4 *)(this + 0x18),"2setBluetoohVisiblesgl(void)",
                             uVar3,"1setBluetoohVisible(void)",0);
            QMetaObject::Connection::~Connection(aCStack_44);
            QObject::connect(aQStack_40,this,"2disconnectAllBtProfile()",uVar3,"1btDisConnectAll()",
                             0);
          }
          else {
            local_34 = (int *)0x1;
            uStack_30 = 0x18b;
            local_2c = "infomoduleimpl.cpp";
            local_28 = "void InfoModuleImpl::moduleInitialized(const QString&)";
            local_24 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
            QDebug::operator<<(pQVar2,"init connection.");
            QDebug::~QDebug((QDebug *)local_3c);
            spappframework::ModuleManager::self();
            pcVar4 = *(code **)(*local_3c[0] + 0x30);
            QString::QString(aQStack_40,"autolink");
            (*pcVar4)(&local_34,local_3c[0],aQStack_40);
            QString::~QString(aQStack_40);
            if (local_34 == (int *)0x0) goto LAB_4209a6a0;
            uVar3 = (**(code **)(*local_34 + 0x40))();
            if (*(int *)(this + 0x18) == 0) goto LAB_4209a6a0;
            QObject::connect(aQStack_40,*(int *)(this + 0x18),"2enableAutolinkWifiSgl(bool)",uVar3,
                             "1enableWirelessAutolink(bool)",0);
          }
        }
        else {
          local_34 = (int *)0x1;
          uStack_30 = 0x17e;
          local_2c = "infomoduleimpl.cpp";
          local_28 = "void InfoModuleImpl::moduleInitialized(const QString&)";
          local_24 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
          QDebug::operator<<(pQVar2,"init connection.");
          QDebug::~QDebug((QDebug *)local_3c);
          spappframework::ModuleManager::self();
          (**(code **)(*local_3c[0] + 0x30))(&local_34,local_3c[0],param_1);
          if (local_34 == (int *)0x0) goto LAB_4209a6a0;
          uVar3 = (**(code **)(*local_34 + 0x40))();
          if (*(int *)(this + 0x18) == 0) goto LAB_4209a6a0;
          QObject::connect(aCStack_44,*(int *)(this + 0x18),"2keyASR(int, bool)",uVar3,
                           "1keyDispatch(int, bool)",0);
          QMetaObject::Connection::~Connection(aCStack_44);
          QObject::connect(aQStack_40,*(undefined4 *)(this + 0x18),
                           "2enableWirelessAndroidAutoSgl(bool)",uVar3,
                           "1enableWirelessAndroidAuto(bool)",0);
        }
      }
      else {
        local_34 = (int *)0x1;
        uStack_30 = 0x174;
        local_2c = "infomoduleimpl.cpp";
        local_28 = "void InfoModuleImpl::moduleInitialized(const QString&)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        QDebug::operator<<(pQVar2,"init connection.");
        QDebug::~QDebug((QDebug *)local_3c);
        spappframework::ModuleManager::self();
        (**(code **)(*local_3c[0] + 0x30))(&local_34,local_3c[0],param_1);
        if (local_34 == (int *)0x0) goto LAB_4209a6a0;
        uVar3 = (**(code **)(*local_34 + 0x40))();
        QObject::connect(aQStack_40,uVar3,"2hcCallStateChanged(bool)",this,
                         "1hcPhoneCallStatesChangedSlot(bool)",0);
      }
    }
    else {
      local_34 = (int *)0x1;
      uStack_30 = 0x15e;
      local_2c = "infomoduleimpl.cpp";
      local_28 = "void InfoModuleImpl::moduleInitialized(const QString&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,"init connection.");
      QDebug::~QDebug((QDebug *)local_3c);
      spappframework::ModuleManager::self();
      (**(code **)(*local_3c[0] + 0x30))(&local_34,local_3c[0],param_1);
      if (local_34 == (int *)0x0) goto LAB_4209a6a0;
      uVar3 = (**(code **)(*local_34 + 0x40))();
      QObject::connect(aCStack_54,uVar3,"2cpCallStateChanged(bool)",this,
                       "1cpPhoneCallStatesChangedSlot(bool)",0);
      QMetaObject::Connection::~Connection(aCStack_54);
      QObject::connect(aCStack_50,this,"2checkCPPhoneCallSig()",uVar3,"1getCpCallstate()",0);
      QMetaObject::Connection::~Connection(aCStack_50);
      if (*(int *)(this + 0x18) == 0) goto LAB_4209a6a0;
      QObject::connect(aCStack_4c,*(int *)(this + 0x18),"2keyASR(int, bool)",uVar3,
                       "1keyDispatch(int, bool)",0);
      QMetaObject::Connection::~Connection(aCStack_4c);
      QObject::connect(aCStack_48,*(undefined4 *)(this + 0x18),"2sendKey(int, bool)",uVar3,
                       "1keyDispatch(int, bool)",0);
      QMetaObject::Connection::~Connection(aCStack_48);
      QObject::connect(aCStack_44,*(undefined4 *)(this + 0x18),"2enableCarplaySgl(bool)",uVar3,
                       "1enableCarPlay(bool)",0);
      QMetaObject::Connection::~Connection(aCStack_44);
      QObject::connect(aQStack_40,*(undefined4 *)(this + 0x18),"2enableCarplayWifiSgl(bool)",uVar3,
                       "1enableWirelessCarPlay(bool)",0);
    }
  }
  else {
    local_34 = (int *)0x1;
    uStack_30 = 0x152;
    local_2c = "infomoduleimpl.cpp";
    local_28 = "void InfoModuleImpl::moduleInitialized(const QString&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"init connection.");
    QDebug::~QDebug((QDebug *)local_3c);
    spappframework::ModuleManager::self();
    (**(code **)(*local_3c[0] + 0x30))(&local_34,local_3c[0],param_1);
    if (local_34 == (int *)0x0) goto LAB_4209a6a0;
    uVar3 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aCStack_44,uVar3,"2discIsInside(bool)",this,"1checkDiscIsInsidedSlot(bool)",0);
    QMetaObject::Connection::~Connection(aCStack_44);
    iVar1 = *(int *)(this + 0x18);
    if (iVar1 == 0) goto LAB_4209a6a0;
    uVar3 = (**(code **)(*local_34 + 0x40))();
    QObject::connect(aQStack_40,iVar1,"2eject()",uVar3,"1DiscPlayEjectControl()",0);
  }
  QMetaObject::Connection::~Connection((Connection *)aQStack_40);
LAB_4209a6a0:
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_34);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_3c);
  return;
}
