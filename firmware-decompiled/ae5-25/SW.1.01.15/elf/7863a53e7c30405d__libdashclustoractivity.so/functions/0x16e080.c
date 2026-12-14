// 功能：蓝牙配对确认槽：从弹窗参数取 6 字节蓝牙 MAC 与 0x1e 字节设备名打印日志，再调用 Api_BtPhone::api_btphone_confirm_btPair 发送配对确认。
// 名称：slot_ConfirmBtPairingReq
// 地址：0x16e080
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::slot_ConfirmBtPairingReq(CommonMessageBox::BtnId) */

void DashTheme04::slot_ConfirmBtPairingReq(int param_1)

{
  _BTAddr *p_Var1;
  QDebug *pQVar2;
  QDebug aQStack_50 [4];
  QByteArray aQStack_4c [4];
  QString aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  p_Var1 = (_BTAddr *)Api_BtPhone::getInstance();
  local_3c = 1;
  uStack_38 = 0x3eb;
  local_34 = "../Menu/Theme/DashTheme04.cpp";
  local_30 = "void DashTheme04::slot_ConfirmBtPairingReq(CommonMessageBox::BtnId)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"DashTheme04");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_ConfirmBtPairingReq");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3eb);
  QByteArray::QByteArray(aQStack_4c,(char *)(param_1 + 0x232),0x1e);
  QString::fromLocal8Bit(aQStack_48,aQStack_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  QByteArray::QByteArray(aQStack_44,(char *)(param_1 + 0x22c),6);
  QByteArray::toHex();
  QDebug::operator<<(pQVar2,aQStack_40);
  QByteArray::~QByteArray(aQStack_40);
  QByteArray::~QByteArray(aQStack_44);
  QString::~QString(aQStack_48);
  QByteArray::~QByteArray(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  Api_BtPhone::api_btphone_confirm_btPair(p_Var1,SUB41((char *)(param_1 + 0x22c),0));
  return;
}
