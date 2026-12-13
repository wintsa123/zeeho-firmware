// 功能：BlueToothModule：处理定时器事件。
// 名称：timerEvent
// 地址：0x2fe84
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::timerEvent(QTimerEvent*) */

void __thiscall BlueToothModule::timerEvent(BlueToothModule *this,QTimerEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(int *)(this + 0xc0) == *(int *)(param_1 + 0xc)) && (*(int *)(this + 0xc0) != -1)) {
    QObject::killTimer((int)this);
    local_2c = 1;
    uStack_28 = 0x705;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "virtual void BlueToothModule::timerEvent(QTimerEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo->isA2dpConnected ");
    iVar2 = btGetA2dpConnectionState((_BTAddr *)this);
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_30);
    local_2c = 1;
    uStack_28 = 0x706;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "virtual void BlueToothModule::timerEvent(QTimerEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectDeviceInfo->isHfpConnected ");
    iVar2 = btGetHfpConnectionState((_BTAddr *)this);
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_30);
    iVar2 = btGetA2dpConnectionState((_BTAddr *)this);
    if ((iVar2 != 2) && (iVar2 = btGetHfpConnectionState((_BTAddr *)this), iVar2 == 2)) {
      btConnectProfileA2dp(this,*(_BTAddr **)(this + 0x8c));
    }
    *(undefined4 *)(this + 0xc0) = 0;
  }
  return;
}
