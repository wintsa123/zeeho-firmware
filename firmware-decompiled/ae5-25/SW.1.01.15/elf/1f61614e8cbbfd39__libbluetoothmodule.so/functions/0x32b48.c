// 功能：通话请求弹窗“确定”：服务未启用时报错；来电状态(0xb4==1)连接 setCPCallStateSignal 到 ShowCallRequestInfo_CPResourceReady，通话中(0xb4==3)则 btPhoneHangupCall 挂断。
// 名称：ShowCallRequestInfo_okbtnClicked
// 地址：0x32b48
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::ShowCallRequestInfo_okbtnClicked() */

void __thiscall BlueToothModule::ShowCallRequestInfo_okbtnClicked(BlueToothModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  AutoPrint aAStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  AutoPrint::AutoPrint(aAStack_2c,"bluetoothmodule.cpp","ShowCallRequestInfo_okbtnClicked");
  iVar1 = IsBtServiceEable(this);
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x972;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::ShowCallRequestInfo_okbtnClicked()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x972);
    QDebug::operator<<(pQVar2,"IsBtServiceEable is false.\n");
    QDebug::~QDebug(aQStack_30);
  }
  else if (*(int *)(this + 0xb4) == 1) {
    QObject::connect((Connection *)&local_24,this,"2setCPCallStateSignal(void)",this,
                     "1ShowCallRequestInfo_CPResourceReady(void)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
  }
  else if (*(int *)(this + 0xb4) == 3) {
    btPhoneHangupCall((_BTAddr *)this);
  }
  AutoPrint::~AutoPrint(aAStack_2c);
  return;
}
