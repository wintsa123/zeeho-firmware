// 功能：BlueToothModule：保存 PhonebookData。
// 名称：savePhonebookData
// 地址：0x31034
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::savePhonebookData(BtDownloadStatus, BtPhoneBookData*) */

void __thiscall BlueToothModule::savePhonebookData(BlueToothModule *this,int param_2,uint *param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x831;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePhonebookData(BtDownloadStatus, BtPhoneBookData*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"savePhonebookData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x831);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x74) == 0) {
    local_2c = 1;
    uStack_28 = 0x834;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::savePhonebookData(BtDownloadStatus, BtPhoneBookData*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check papPhonebookData mem !");
    QDebug::~QDebug(aQStack_30);
  }
  if (*param_3 != 0) {
    memcpy((void *)(**(int **)(this + 0x74) * 300 + (*(int **)(this + 0x74))[1]),(void *)param_3[1],
           *param_3 * 300);
  }
  local_2c = 1;
  uStack_28 = 0x839;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePhonebookData(BtDownloadStatus, BtPhoneBookData*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtDownloadStatus: ");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x83b;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePhonebookData(BtDownloadStatus, BtPhoneBookData*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"savePhonebookData pData curNumOfRecord: ");
  QDebug::operator<<(pQVar1,*param_3);
  QDebug::~QDebug(aQStack_30);
  btSendPhonebookdown(this,param_2,**(undefined4 **)(this + 0x74),*param_3);
  **(int **)(this + 0x74) = **(int **)(this + 0x74) + *param_3;
  return;
}
