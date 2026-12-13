// 功能：EntranceInfo：读取 EntranceInfos。
// 名称：getEntranceInfos
// 地址：0x4212e1a8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* EntranceInfo::getEntranceInfos() */

EntranceInfo * __thiscall EntranceInfo::getEntranceInfos(EntranceInfo *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QDebug *pQVar4;
  int iVar5;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  puVar2 = operator_new(4);
  *puVar2 = &QListData::shared_null;
  *(undefined4 **)this = puVar2;
  puVar3 = operator_new(0x10);
  iVar5 = *(int *)this;
  puVar3[3] = puVar2;
  *(undefined4 **)(this + 4) = puVar3;
  puVar3[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QList<EntranceInfo_t>,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar3 = 1;
  puVar3[1] = 1;
  if (iVar5 == 0) {
    local_34 = (undefined4 *)0x1;
    local_30 = (undefined4 *)0x49;
    local_2c = "src/mainpageconfig.cpp";
    local_28 = "static QSharedPointer<QList<EntranceInfo_t> > EntranceInfo::getEntranceInfos()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[MainPage]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    QTextStream::operator<<(*(QTextStream **)pQVar4,0x49);
    if ((*(QTextStream **)pQVar4)[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<(*(QTextStream **)pQVar4,' ');
    }
    QDebug::operator<<(pQVar4,"Error,new list failed.");
    QDebug::~QDebug((QDebug *)&local_38);
  }
  else {
    local_34 = &QArrayData::shared_null;
    local_30 = &QArrayData::shared_null;
    local_2c = (char *)&QArrayData::shared_null;
    QString::operator=((QString *)&local_34,"btphone");
    QString::operator=((QString *)&local_30,":/images/01_phone");
    QMetaObject::tr((char *)&local_4c,(char *)&QObject::staticMetaObject,0x4212f0db);
    puVar2 = local_4c;
    local_4c = (undefined4 *)local_2c;
    local_2c = (char *)puVar2;
    QString::~QString((QString *)&local_4c);
    local_28 = (char *)0x1;
    QList<EntranceInfo_t>::append(*(QList<EntranceInfo_t> **)this,(EntranceInfo_t *)&local_34);
    QString::operator=((QString *)&local_34,"btMusicMode");
    QString::operator=((QString *)&local_30,":/images/01_bt_music");
    QMetaObject::tr((char *)&local_48,(char *)&QObject::staticMetaObject,0x4212f102);
    uVar1 = local_48;
    local_48 = local_2c;
    local_2c = (char *)uVar1;
    QString::~QString((QString *)&local_48);
    local_28 = (char *)0x1;
    QList<EntranceInfo_t>::append(*(QList<EntranceInfo_t> **)this,(EntranceInfo_t *)&local_34);
    QString::operator=((QString *)&local_34,"usb");
    QString::operator=((QString *)&local_30,":/images/01_usb");
    QMetaObject::tr((char *)&local_44,(char *)&QObject::staticMetaObject,0x4212f118);
    uVar1 = local_44;
    local_44 = local_2c;
    local_2c = (char *)uVar1;
    QString::~QString((QString *)&local_44);
    local_28 = (char *)0x1;
    QList<EntranceInfo_t>::append(*(QList<EntranceInfo_t> **)this,(EntranceInfo_t *)&local_34);
    QString::operator=((QString *)&local_34,"setup");
    QString::operator=((QString *)&local_30,":/images/01_setup");
    QMetaObject::tr((char *)&local_40,(char *)&QObject::staticMetaObject,0x4212e92b);
    uVar1 = local_40;
    local_40 = local_2c;
    local_2c = (char *)uVar1;
    QString::~QString((QString *)&local_40);
    local_28 = (char *)0x1;
    QList<EntranceInfo_t>::append(*(QList<EntranceInfo_t> **)this,(EntranceInfo_t *)&local_34);
    QString::operator=((QString *)&local_34,"device");
    QString::operator=((QString *)&local_30,":/images/01_device");
    QMetaObject::tr((char *)&local_3c,(char *)&QObject::staticMetaObject,0x4212e994);
    uVar1 = local_3c;
    local_3c = local_2c;
    local_2c = (char *)uVar1;
    QString::~QString((QString *)&local_3c);
    local_28 = (char *)0x1;
    QList<EntranceInfo_t>::append(*(QList<EntranceInfo_t> **)this,(EntranceInfo_t *)&local_34);
    QString::operator=((QString *)&local_34,"easyconnect");
    QString::operator=((QString *)&local_30,":/images/01_bt_yilian");
    QMetaObject::tr((char *)&local_38,(char *)&QObject::staticMetaObject,0x4212f163);
    uVar1 = local_38;
    local_38 = local_2c;
    local_2c = (char *)uVar1;
    QString::~QString((QString *)&local_38);
    local_28 = (char *)0x1;
    QList<EntranceInfo_t>::append(*(QList<EntranceInfo_t> **)this,(EntranceInfo_t *)&local_34);
    EntranceInfo_t::~EntranceInfo_t((EntranceInfo_t *)&local_34);
  }
  return this;
}
