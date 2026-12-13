// 功能：UserUpdateDialog：读取 VerString。
// 名称：getVerString
// 地址：0x85900
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::getVerString(UserUpdateDialog::DeviceType) */

char * UserUpdateDialog::getVerString(char *param_1,int param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  undefined2 uVar4;
  RefCount *local_64;
  QByteArray aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  undefined4 *local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QByteArray::QByteArray((QByteArray *)&local_64,"GEMINI_PACK.BIN",-1);
  QByteArray::QByteArray(aQStack_60,"/media/flash/userdata/",-1);
  if (param_3 == 5) {
    QByteArray::prepend((QByteArray *)&local_64);
  }
  else {
    local_40 = local_64;
    QtPrivate::RefCount::ref(local_64);
    getHwString((QByteArray *)&local_3c,param_2,param_3,(QByteArray *)&local_40);
    QByteArray::prepend((QByteArray *)&local_64);
    QByteArray::~QByteArray((QByteArray *)&local_3c);
    QByteArray::~QByteArray((QByteArray *)&local_40);
  }
  local_3c = 1;
  uStack_38 = 0x85;
  local_34 = "src/extendedview/setupuserupdate.cpp";
  local_30 = "QString UserUpdateDialog::getVerString(UserUpdateDialog::DeviceType)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[UserUpdate]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final path");
  QDebug::operator<<(pQVar1,(QByteArray *)&local_64);
  QDebug::~QDebug((QDebug *)&local_40);
  QString::QString((QString *)&local_3c,(QByteArray *)&local_64);
  iVar2 = QFile::exists((QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if (iVar2 != 0) {
    pQVar3 = (QString *)PlatformControl::getInstance();
    *(undefined1 *)(param_2 + 0x24) = 1;
    if (pQVar3 != (QString *)0x0) {
      QString::QString((QString *)&local_3c,(QByteArray *)&local_64);
      PlatformControl::getCustomerVer(aQStack_5c);
      QString::~QString((QString *)&local_3c);
      QString::QString((QString *)&local_3c,(QByteArray *)&local_64);
      PlatformControl::getSDKVer(aQStack_58);
      QString::~QString((QString *)&local_3c);
      uVar4 = 10;
      QObject::connect((QByteArray *)&local_3c,pQVar3,"2ChecksumVerified(int)",param_2,
                       "1ChecksumVerified(int)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
      QString::QString((QString *)&local_3c,(QByteArray *)&local_64);
      PlatformControl::startVerifyChecksum(pQVar3);
      QString::~QString((QString *)&local_3c);
      tr((char *)aQStack_54,"NewCUSTVer:",0);
      tr((char *)aQStack_50,"NewSDKVer:",0);
      QString::QString(aQStack_48,"%1%2\n%3%4\n");
      QString::arg(aQStack_44,aQStack_48,aQStack_54,0,CONCAT22(uVar4,0x20));
      QString::arg((QByteArray *)&local_40,aQStack_44,aQStack_5c,0,0x20);
      QString::arg((QByteArray *)&local_3c,(QByteArray *)&local_40,aQStack_50,0,0x20);
      QString::arg((QString *)&local_4c,(QByteArray *)&local_3c,aQStack_58,0,0x20);
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)&local_40);
      QString::~QString(aQStack_44);
      QString::~QString(aQStack_48);
      local_3c = 1;
      uStack_38 = 0x95;
      local_34 = "src/extendedview/setupuserupdate.cpp";
      local_30 = "QString UserUpdateDialog::getVerString(UserUpdateDialog::DeviceType)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[UserUpdate]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ver is:");
      QDebug::operator<<(pQVar1,(QString *)&local_4c);
      QDebug::~QDebug((QDebug *)&local_40);
      *(undefined4 **)param_1 = local_4c;
      local_4c = &QArrayData::shared_null;
      QString::~QString((QString *)&local_4c);
      QString::~QString(aQStack_50);
      QString::~QString(aQStack_54);
      QString::~QString(aQStack_58);
      QString::~QString(aQStack_5c);
      goto LAB_00085b62;
    }
  }
  tr(param_1,"No GEMINI_PACK.BIN here!",0);
LAB_00085b62:
  QByteArray::~QByteArray(aQStack_60);
  QByteArray::~QByteArray((QByteArray *)&local_64);
  return param_1;
}
