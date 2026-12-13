// 功能：功能未能确认；可见对 WifiControl::getInstance、QMessageLogger::debug 的调用。
// 名称：wifiTest
// 地址：0x5ecb4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::wifiTest() */

void __thiscall ATETest::wifiTest(ATETest *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = WifiControl::getInstance();
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x35;
    local_24 = "ate.cpp";
    local_20 = "void ATETest::wifiTest()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT][ate]:");
    QDebug::operator<<(pQVar2,"---get WifiControl error---");
  }
  else {
    QMetaObject::normalizedType((char *)&local_2c);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_2c,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::
               Delete,QtMetaTypePrivate::
                      QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::
               Destruct,QtMetaTypePrivate::
                        QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Construct,4,7
               ,0);
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    QMetaObject::normalizedType((char *)&local_2c);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_2c,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Construct,
               0x20,3,0);
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 8),
                     "2staUpateNetworks(const string &, QList<WifiControl::WifiStaInfo>)",this,
                     "1updateNetworks(const string &, QList<WifiControl::WifiStaInfo>)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 8),
                     "2staScanComplete(const string &, bool)",this,
                     "1scanComplete(const string &, bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QByteArray *)&local_2c,*(undefined4 *)(this + 8),
                     "2staConnComplete(const string &, const string &, bool)",this,
                     "1connComplete(const string &, const string &, bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    WifiControl::startStaWifi();
    local_2c = 1;
    uStack_28 = 0x31;
    local_24 = "ate.cpp";
    local_20 = "void ATETest::wifiTest()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT][ate]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"wifi disable success!");
    QDebug::operator<<(pQVar2,endl);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
