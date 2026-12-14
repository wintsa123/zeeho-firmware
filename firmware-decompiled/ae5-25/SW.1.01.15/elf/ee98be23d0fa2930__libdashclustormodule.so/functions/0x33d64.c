// 功能：get_btphone_discover，按 BtServiceEvent 分发蓝牙发现/配对/连接事件：维护发现设备列表、转发已配对与 ACL 连接事件，并发送 m_signal_btDiscover 上报。
// 名称：get_btphone_discover
// 地址：0x33d64
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent) */

void __thiscall Api_BtPhone::get_btphone_discover(Api_BtPhone *this,QByteArray *param_2,int param_3)

{
  undefined4 *puVar1;
  QDebug *this_00;
  QDebug *pQVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  QDebug *pQVar6;
  QDebug *pQVar7;
  uint uVar8;
  int iVar9;
  QDebug *pQVar10;
  BtFoundDeviceInfo *pBVar11;
  uint local_7c;
  int local_60;
  undefined4 *local_5c;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [8];
  undefined4 *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  switch(param_3) {
  case 3:
    local_3c = *(undefined4 **)(this + 0x4b4);
    *(undefined4 **)(this + 0x4b4) = &QListData::shared_null;
    QList<BtDeviceState>::~QList((QList<BtDeviceState> *)&local_3c);
    local_3c = *(undefined4 **)(this + 0x4b8);
    *(undefined4 **)(this + 0x4b8) = &QListData::shared_null;
    QList<BtFoundDeviceInfo>::~QList((QList<BtFoundDeviceInfo> *)&local_3c);
    local_3c = *(undefined4 **)(this + 0x4bc);
    *(undefined4 **)(this + 0x4bc) = &QListData::shared_null;
    pQVar2 = (QDebug *)&local_50;
    QList<_BtBondedDevice>::~QList((QList<_BtBondedDevice> *)&local_3c);
    local_3c = (undefined4 *)0x1;
    local_38 = 0x32c;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar2,"[QT] [apiBtphone]:");
    pQVar10 = aQStack_48;
    QDebug::QDebug(pQVar10,pQVar6);
    local_4c = QTime::currentTime();
    ::operator<<(aQStack_44,pQVar10,&local_4c);
    pQVar6 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_discover");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x32c);
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"ntBtDiscoveryStart");
    QDebug::operator<<(pQVar6,endl);
    this_00 = aQStack_44;
    goto LAB_00033e58;
  case 4:
    local_7c = 0;
    while( true ) {
      uVar8 = local_7c & 0xff;
      local_3c = (undefined4 *)0x1;
      if (*(int *)(*(int *)(this + 0x4b8) + 0xc) - *(int *)(*(int *)(this + 0x4b8) + 8) <=
          (int)uVar8) break;
      local_38 = 0x332;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [apiBtphone]:");
      QDebug::QDebug((QDebug *)&local_50,pQVar2);
      local_54 = QTime::currentTime();
      ::operator<<((QDebug *)&local_4c,(QDebug *)&local_50,&local_54);
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"i:discover_list");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar8);
      pcVar3 = (char *)QList<BtFoundDeviceInfo>::operator[]
                                 ((QList<BtFoundDeviceInfo> *)(this + 0x4b8),uVar8);
      QByteArray::QByteArray((QByteArray *)aQStack_48,pcVar3,6);
      QByteArray::toHex();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
      iVar9 = QList<BtFoundDeviceInfo>::operator[]((QList<BtFoundDeviceInfo> *)(this + 0x4b8),uVar8)
      ;
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)(iVar9 + 6));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"state:");
      if (1 < **(uint **)(this + 0x4b4)) {
        QList<BtDeviceState>::detach_helper((int)(this + 0x4b4));
      }
      QDebug::operator<<(pQVar2,**(int **)(*(int *)(this + 0x4b4) +
                                           (*(int *)(*(int *)(this + 0x4b4) + 8) + (local_7c & 0xff)
                                           ) * 4 + 0x10));
      QByteArray::~QByteArray((QByteArray *)aQStack_44);
      QByteArray::~QByteArray((QByteArray *)aQStack_48);
      QDebug::~QDebug((QDebug *)&local_4c);
      QDebug::~QDebug((QDebug *)&local_50);
      QDebug::~QDebug(aQStack_58);
      local_7c = local_7c + 1;
    }
    local_38 = 0x335;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_48,pQVar2);
    local_4c = QTime::currentTime();
    ::operator<<(aQStack_44,(QByteArray *)aQStack_48,&local_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x335);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"size");
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,*(int *)(*(int *)(this + 0x4b8) + 0xc) -
                                       *(int *)(*(int *)(this + 0x4b8) + 8));
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,*(int *)(*(int *)(this + 0x4b4) + 0xc) -
                                       *(int *)(*(int *)(this + 0x4b4) + 8));
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    local_3c = (undefined4 *)0x1;
    local_38 = 0x336;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_48,pQVar2);
    local_4c = QTime::currentTime();
    ::operator<<(aQStack_44,(QByteArray *)aQStack_48,&local_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x336);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"tBtDiscoveryFinished");
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    uVar8 = 0x11;
    goto LAB_0003410a;
  case 5:
    piVar4 = (int *)BlueToothModule::btGetBondedDevicelist();
    local_38 = 0x345;
    local_3c = (undefined4 *)0x1;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x345);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*piVar4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(piVar4[1] + 0x24));
    QDebug::operator<<(pQVar2,(char *)(piVar4[1] + 6));
    QDebug::~QDebug(aQStack_44);
    iVar9 = 0;
    pQVar2 = aQStack_44;
    do {
      iVar5 = QByteArray::data(param_2);
      pQVar10 = (QDebug *)(iVar5 + iVar9);
      iVar9 = iVar9 + 1;
      *pQVar2 = *pQVar10;
      pQVar2 = pQVar2 + 1;
    } while (iVar9 != 6);
    api_btphone_setconnect(this,'\x01',aQStack_44);
    pQVar2 = aQStack_58;
    api_btphone_getPairedList(this,'\x01');
    local_3c = (undefined4 *)0x1;
    local_38 = 0x34e;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar2,"[QT] [apiBtphone]:");
    pQVar10 = (QDebug *)&local_50;
    QDebug::QDebug(pQVar10,pQVar6);
    local_54 = QTime::currentTime();
    this_00 = (QDebug *)&local_4c;
    ::operator<<(this_00,pQVar10,&local_54);
    pQVar6 = (QDebug *)QDebug::operator<<(this_00,"get_btphone_discover");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x34e);
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar6,"EventBtBonded");
    pQVar6 = aQStack_48;
    QByteArray::toHex();
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(QByteArray *)pQVar6);
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,5);
    QDebug::operator<<(pQVar7,endl);
    goto LAB_00034250;
  case 6:
    api_btphone_getPairedList(this,'\x01');
    local_38 = 0x358;
    local_3c = (undefined4 *)0x1;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar2);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x358);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"EventBtBondNone");
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,6);
    QDebug::operator<<(pQVar2,endl);
    goto LAB_0003467a;
  case 8:
    pBVar11 = *(BtFoundDeviceInfo **)(*(_BTAddr **)(this + 0x4d0) + 0x88);
    local_60 = BlueToothModule::btGetRemoteDeviceState(*(_BTAddr **)(this + 0x4d0));
    QString::fromUtf8((QString *)&local_3c,(char *)(pBVar11 + 6),-1);
    QList<QString>::append((QList<QString> *)(this + 0x4c),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QList<BtFoundDeviceInfo>::append((QList<BtFoundDeviceInfo> *)(this + 0x4b8),pBVar11);
    QList<BtDeviceState>::append((QList<BtDeviceState> *)(this + 0x4b4),(BtDeviceState *)&local_60);
    local_5c = &QArrayData::shared_null;
    QString::fromUtf8((QString *)&local_3c,(char *)(pBVar11 + 6),-1);
    puVar1 = local_3c;
    local_3c = local_5c;
    local_5c = puVar1;
    QString::~QString((QString *)&local_3c);
    *(undefined4 *)(this + 0x4ae) = *(undefined4 *)pBVar11;
    *(undefined2 *)(this + 0x4b2) = *(undefined2 *)(pBVar11 + 4);
    local_3c = (undefined4 *)0x1;
    local_38 = 0x36c;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar2);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x36c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"addr");
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,8);
    QDebug::operator<<(pQVar2,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_54);
    local_3c = (undefined4 *)0x1;
    local_38 = 0x36d;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_50,pQVar2);
    local_54 = QTime::currentTime();
    ::operator<<((QDebug *)&local_4c,(QDebug *)&local_50,(QDebug *)&local_54);
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x36d);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"addr");
    QByteArray::QByteArray((QByteArray *)aQStack_48,(char *)pBVar11,6);
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"name:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_5c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"cod:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(uint *)(pBVar11 + 0x24));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"deviceState:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_60);
    QDebug::operator<<(pQVar2,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_44);
    QByteArray::~QByteArray((QByteArray *)aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_58);
    local_3c = (undefined4 *)0x1;
    local_38 = 0x36e;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_48,pQVar2);
    local_4c = QTime::currentTime();
    ::operator<<((QByteArray *)aQStack_44,aQStack_48,(QDebug *)&local_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x36e);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"addr");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"size");
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,*(int *)(*(int *)(this + 0x4b8) + 0xc) -
                                       *(int *)(*(int *)(this + 0x4b8) + 8));
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,*(int *)(*(int *)(this + 0x4b4) + 0xc) -
                                       *(int *)(*(int *)(this + 0x4b4) + 8));
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    m_signal_btDiscover(this,0x10,1,1);
    QString::~QString((QString *)&local_5c);
    break;
  case 10:
    local_38 = 0x378;
    local_3c = (undefined4 *)0x1;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar2);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x378);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"EventBtAutoConnStart");
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,10);
    QDebug::operator<<(pQVar2,endl);
LAB_0003467a:
    this_00 = aQStack_48;
    pQVar10 = (QDebug *)&local_4c;
    pQVar2 = (QDebug *)&local_54;
    pQVar6 = aQStack_44;
LAB_00034250:
    QByteArray::~QByteArray((QByteArray *)pQVar6);
LAB_00033e58:
    QDebug::~QDebug(this_00);
    QDebug::~QDebug(pQVar10);
    QDebug::~QDebug(pQVar2);
    break;
  case 0xb:
    local_38 = 0x37b;
    local_3c = (undefined4 *)0x1;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar2);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x37b);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"EventBtAutoConnStop");
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb);
    QDebug::operator<<(pQVar2,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_54);
    api_btphone_getPairedList(this,'\x01');
    break;
  case 0xc:
    this[0x74] = (Api_BtPhone)0x1;
    QByteArray::operator=((QByteArray *)(this + 0x80),param_2);
    local_38 = 0x38a;
    local_3c = (undefined4 *)0x1;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar2);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x38a);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"EventBtAclConnected");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(*(int *)param_2 + 4));
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xc);
    QDebug::operator<<(pQVar2,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_54);
    api_btphone_getPairedList(this,'\x01');
    uVar8 = 0x15;
    goto LAB_0003410a;
  case 0xd:
    this[0x74] = (Api_BtPhone)0x0;
    QByteArray::operator=((QByteArray *)(this + 0x80),param_2);
    api_btphone_getPairedList(this,'\x01');
    BlueToothModule::btSetScanModeDiscoverable();
    local_3c = (undefined4 *)0x1;
    local_38 = 0x393;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
    QDebug::QDebug((QDebug *)&local_4c,pQVar2);
    local_50 = QTime::currentTime();
    ::operator<<(aQStack_48,(QDebug *)&local_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"get_btphone_discover");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x393);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"EventBtAclDisConnected");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(*(int *)param_2 + 4));
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xd);
    QDebug::operator<<(pQVar2,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_54);
    uVar8 = 0x16;
LAB_0003410a:
    m_signal_btDiscover(this,uVar8,1,1);
  }
  local_3c = (undefined4 *)0x1;
  local_38 = 0x398;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_discover(QByteArray, BtServiceEvent)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_48,pQVar2);
  local_4c = QTime::currentTime();
  ::operator<<(aQStack_44,aQStack_48,&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_discover");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x398);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"rece: size, event");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(*(int *)param_2 + 4));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_3);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_50);
  return;
}
