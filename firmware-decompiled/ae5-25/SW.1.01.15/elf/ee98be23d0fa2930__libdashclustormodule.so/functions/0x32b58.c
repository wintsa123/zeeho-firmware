// 功能：connectedSuc，首次连接成功时记录 QByteArray 形式的设备地址、置连接状态 this[0x501]=1、this+0x5c=2，并依次发出双连接、连接状态和电量信号。
// 名称：connectedSuc
// 地址：0x32b58
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::connectedSuc(QByteArray) */

void __thiscall Api_BtPhone::connectedSuc(Api_BtPhone *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  QByteArray aQStack_38 [4];
  RefCount *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (this[0x501] == (Api_BtPhone)0x0) {
    local_34 = (RefCount *)0x1;
    uStack_30 = 0x492;
    local_2c = "dashclustor_btPhone/api_btphone.cpp";
    local_28 = "void Api_BtPhone::connectedSuc(QByteArray)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectedSuc");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"QByteArray addr ");
    QByteArray::toHex();
    QDebug::operator<<(pQVar1,aQStack_38);
    QByteArray::~QByteArray(aQStack_38);
    QDebug::~QDebug(aQStack_3c);
    local_34 = (RefCount *)*param_2;
    *(undefined4 *)(this + 0x5c) = 2;
    this[0x501] = (Api_BtPhone)0x1;
    QtPrivate::RefCount::ref(local_34);
    m_signal_btphone_both_connect(this,(QByteArray *)&local_34);
    QByteArray::~QByteArray((QByteArray *)&local_34);
    m_signal_btConnectStatus((uchar)this);
    m_signal_btBatteryLevel((uchar)this);
  }
  return;
}
