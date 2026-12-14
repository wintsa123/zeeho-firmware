// 功能：保存 BLE 地址与轮胎地址（各 4 字节，写入 +0x4ac/+0x4b0）并通过 m_signal_sendBLEAddr 发出。
// 名称：dashclustorModule_setBleAddrTireAddr
// 地址：0x2df04
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustorModule_setBleAddrTireAddr(char*, char*) */

void __thiscall
DashClustorModule::dashclustorModule_setBleAddrTireAddr
          (DashClustorModule *this,char *param_1,char *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  QByteArray aQStack_4c [4];
  QByteArray aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x50f;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclustorModule_setBleAddrTireAddr(char*, char*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_54,pQVar1);
  local_58 = QTime::currentTime();
  ::operator<<(aQStack_50,aQStack_54,&local_58);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"dashclustorModule_setBleAddrTireAddr");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x50f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BleAddr: ");
  QByteArray::QByteArray(aQStack_4c,param_1,4);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  QByteArray::QByteArray(aQStack_44,param_2,4);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QByteArray::~QByteArray(aQStack_40);
  QByteArray::~QByteArray(aQStack_44);
  QByteArray::~QByteArray(aQStack_48);
  QByteArray::~QByteArray(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug(aQStack_5c);
  *(undefined4 *)(this + 0x4ac) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x4b0) = *(undefined4 *)param_2;
  m_signal_sendBLEAddr(this,(uchar *)(this + 0x4ac));
  return;
}
