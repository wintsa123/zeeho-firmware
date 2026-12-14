// 功能：读取本机蓝牙地址，格式化为 xx:xx:xx:xx:xx:xx 存入 this+0x4cc，并发出 m_signal_local_addr 信号。
// 名称：btGetLocalAddr
// 地址：0x31360
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::btGetLocalAddr() */

void __thiscall Api_BtPhone::btGetLocalAddr(Api_BtPhone *this)

{
  byte *pbVar1;
  QDebug *pQVar2;
  undefined4 in_stack_ffffff70;
  undefined2 uVar4;
  undefined4 uVar3;
  RefCount *local_74;
  QDebug aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar4 = (undefined2)((uint)in_stack_ffffff70 >> 0x10);
  if (*(int *)(this + 0x4d0) != 0) {
    QByteArray::QByteArray((QByteArray *)&local_74,6,'\0');
    BlueToothModule::btGetLocalAddress(*(QByteArray **)(this + 0x4d0));
    pbVar1 = (byte *)QByteArray::data((QByteArray *)&local_74);
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x1aa;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::btGetLocalAddr()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btGetLocalAddr");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1aa);
    QString::QString(aQStack_6c,"%1");
    uVar3 = CONCAT22(uVar4,0x30);
    QString::arg(aQStack_68,aQStack_6c,*pbVar1,0,2,0x10,uVar3);
    uVar4 = (undefined2)((uint)uVar3 >> 0x10);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_68);
    QString::QString(aQStack_64,"%1");
    uVar3 = CONCAT22(uVar4,0x30);
    QString::arg(aQStack_60,aQStack_64,pbVar1[1],0,2,0x10,uVar3);
    uVar4 = (undefined2)((uint)uVar3 >> 0x10);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_60);
    QString::QString(aQStack_5c,"%1");
    uVar3 = CONCAT22(uVar4,0x30);
    QString::arg(aQStack_58,aQStack_5c,pbVar1[2],0,2,0x10,uVar3);
    uVar4 = (undefined2)((uint)uVar3 >> 0x10);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_58);
    QString::QString(aQStack_54,"%1");
    uVar3 = CONCAT22(uVar4,0x30);
    QString::arg(aQStack_50,aQStack_54,pbVar1[3],0,2,0x10,uVar3);
    uVar4 = (undefined2)((uint)uVar3 >> 0x10);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
    QString::QString(aQStack_4c,"%1");
    uVar3 = CONCAT22(uVar4,0x30);
    QString::arg(aQStack_48,aQStack_4c,pbVar1[4],0,2,0x10,uVar3);
    uVar4 = (undefined2)((uint)uVar3 >> 0x10);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
    QString::QString(aQStack_44,"%1");
    QString::arg(aQStack_40,aQStack_44,pbVar1[5],0,2,0x10,CONCAT22(uVar4,0x30));
    QDebug::operator<<(pQVar2,aQStack_40);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QString::~QString(aQStack_50);
    QString::~QString(aQStack_54);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QString::~QString(aQStack_68);
    QString::~QString(aQStack_6c);
    QDebug::~QDebug(aQStack_70);
    QString::sprintf((char *)(this + 0x4cc),"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*pbVar1,
                     (uint)pbVar1[1],(uint)pbVar1[2],(uint)pbVar1[3],(uint)pbVar1[4],(uint)pbVar1[5]
                    );
    local_3c = local_74;
    QtPrivate::RefCount::ref(local_74);
    m_signal_local_addr(this,(QByteArray *)&local_3c);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    QByteArray::~QByteArray((QByteArray *)&local_74);
  }
  return;
}
