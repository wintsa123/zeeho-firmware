// 功能：api_btphone_getPairedList，取回已绑定蓝牙设备列表；param_1==0 时累积到 this+0x4bc 并查找 state==2 的设备缓存其 6 字节地址、调用 connectedSuc，最后发 m_signal_btPairedlist(list,0)；param_1!=0 时直接发 m_signal_btPairedlist(临时列表,1)。
// 名称：api_btphone_getPairedList
// 地址：0x32c38
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_getPairedList(unsigned char) */

void __thiscall Api_BtPhone::api_btphone_getPairedList(Api_BtPhone *this,uchar param_1)

{
  Api_BtPhone *pAVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  _BtBondedDevice *p_Var6;
  QList<_BtBondedDevice> *this_00;
  uint uVar7;
  byte bVar8;
  undefined4 *local_50;
  QDebug aQStack_4c [4];
  RefCount *local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x4d0) == 0) {
    return;
  }
  iVar5 = BlueToothModule::IsBtServiceEable();
  if (iVar5 == 0) {
    return;
  }
  local_50 = &QListData::shared_null;
  p_Var6 = (_BtBondedDevice *)BlueToothModule::btGetBondedDevicelist();
  if (p_Var6 == (_BtBondedDevice *)0x0) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x21c;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::api_btphone_getPairedList(uint8_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar2);
    local_48 = (RefCount *)QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"api_btphone_getPairedList");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x21c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btGetBondedDevicelist get null.");
    QDebug::operator<<(pQVar2,endl);
  }
  else {
    if (*(int *)(p_Var6 + 4) != 0) {
      if (param_1 == '\0') {
        this_00 = (QList<_BtBondedDevice> *)(this + 0x4bc);
        QList<_BtBondedDevice>::append(this_00,p_Var6);
        for (bVar8 = 0; uVar7 = (uint)bVar8,
            (int)uVar7 <
            *(int *)(*(int *)(this + 0x4bc) + 0xc) - *(int *)(*(int *)(this + 0x4bc) + 8);
            bVar8 = bVar8 + 1) {
          local_3c = (RefCount *)0x1;
          uStack_38 = 0x235;
          local_34 = "dashclustor_btPhone/api_btphone.cpp";
          local_30 = "void Api_BtPhone::api_btphone_getPairedList(uint8_t)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_getPairedList");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x235);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"i:size:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar7);
          QDebug::operator<<(pQVar2,*(int *)(*(int *)(this + 0x4bc) + 0xc) -
                                    *(int *)(*(int *)(this + 0x4bc) + 8));
          QDebug::~QDebug(aQStack_40);
          local_3c = (RefCount *)0x1;
          uStack_38 = 0x236;
          local_34 = "dashclustor_btPhone/api_btphone.cpp";
          local_30 = "void Api_BtPhone::api_btphone_getPairedList(uint8_t)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_getPairedList");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x236);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"num:state:name");
          piVar3 = (int *)QList<_BtBondedDevice>::operator[](this_00,uVar7);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*piVar3);
          iVar5 = QList<_BtBondedDevice>::operator[](this_00,uVar7);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(*(int *)(iVar5 + 4) + 0x24));
          iVar5 = QList<_BtBondedDevice>::operator[](this_00,uVar7);
          QDebug::operator<<(pQVar2,(char *)(*(int *)(iVar5 + 4) + 6));
          QDebug::~QDebug(aQStack_40);
          iVar5 = QList<_BtBondedDevice>::operator[](this_00,uVar7);
          if (*(int *)(*(int *)(iVar5 + 4) + 0x24) == 2) {
            iVar5 = 0;
            do {
              iVar4 = QList<_BtBondedDevice>::operator[](this_00,uVar7);
              pAVar1 = (Api_BtPhone *)(*(int *)(iVar4 + 4) + iVar5);
              iVar5 = iVar5 + 1;
              this[uVar7 + 0x504] = *pAVar1;
            } while (iVar5 != 6);
            QByteArray::QByteArray((QByteArray *)&local_48,(char *)(this + 0x504),6);
            local_3c = (RefCount *)0x1;
            uStack_38 = 0x23c;
            local_34 = "dashclustor_btPhone/api_btphone.cpp";
            local_30 = "void Api_BtPhone::api_btphone_getPairedList(uint8_t)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_getPairedList");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x23c);
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"array:");
            QByteArray::toHex();
            QDebug::operator<<(pQVar2,(QByteArray *)aQStack_40);
            QByteArray::~QByteArray((QByteArray *)aQStack_40);
            QDebug::~QDebug(aQStack_44);
            local_3c = local_48;
            QtPrivate::RefCount::ref(local_48);
            connectedSuc(this,(QByteArray *)&local_3c);
            QByteArray::~QByteArray((QByteArray *)&local_3c);
            QByteArray::~QByteArray((QByteArray *)&local_48);
          }
        }
        QList<_BtBondedDevice>::QList((QList<_BtBondedDevice> *)&local_3c,(QList *)this_00);
        m_signal_btPairedlist(this,(QList<_BtBondedDevice> *)&local_3c,0);
      }
      else {
        local_3c = (RefCount *)local_50;
        local_50 = &QListData::shared_null;
        QList<_BtBondedDevice>::~QList((QList<_BtBondedDevice> *)&local_3c);
        QList<_BtBondedDevice>::append((QList<_BtBondedDevice> *)&local_50,p_Var6);
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x246;
        local_34 = "dashclustor_btPhone/api_btphone.cpp";
        local_30 = "void Api_BtPhone::api_btphone_getPairedList(uint8_t)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_getPairedList");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x246);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"num:  ");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)p_Var6);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"state:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(*(int *)(p_Var6 + 4) + 0x24));
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"name: ");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)(*(int *)(p_Var6 + 4) + 6));
        QDebug::operator<<(pQVar2,endl);
        QDebug::~QDebug(aQStack_40);
        QList<_BtBondedDevice>::QList((QList<_BtBondedDevice> *)&local_3c,(QList *)&local_50);
        m_signal_btPairedlist(this,(QList<_BtBondedDevice> *)&local_3c,1);
      }
      QList<_BtBondedDevice>::~QList((QList<_BtBondedDevice> *)&local_3c);
      goto LAB_00032d6c;
    }
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x222;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::api_btphone_getPairedList(uint8_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_44,pQVar2);
    local_48 = (RefCount *)QTime::currentTime();
    ::operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"api_btphone_getPairedList");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x222);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btGetBondedDevicelist deviceinfo is null.");
    QDebug::operator<<(pQVar2,endl);
  }
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
LAB_00032d6c:
  QList<_BtBondedDevice>::~QList((QList<_BtBondedDevice> *)&local_50);
  return;
}
