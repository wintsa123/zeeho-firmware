// 功能：UserUpdateDialog：读取 HwString。
// 名称：getHwString
// 地址：0x852f8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::getHwString(UserUpdateDialog::DeviceType, QByteArray) */

QString * UserUpdateDialog::getHwString
                    (QString *param_1,undefined4 param_2,undefined4 param_3,QByteArray *param_4)

{
  QString *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  QString *pQVar4;
  QList<QString> *this;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_8c;
  undefined4 *local_70;
  int local_6c;
  int local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  QString aQStack_50 [4];
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  RefCount *local_40;
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QByteArray::QByteArray((QByteArray *)&local_70,"/error_path/",-1);
  pQVar1 = (QString *)UsbControl::getInstance();
  if (pQVar1 == (QString *)0x0) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0xa5;
    local_34 = "src/extendedview/setupuserupdate.cpp";
    local_30 = "QByteArray UserUpdateDialog::getHwString(UserUpdateDialog::DeviceType, QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xa5);
    QDebug::operator<<(pQVar2,"can\'t get UsbControl instance!");
    goto LAB_000857c6;
  }
  switch(param_3) {
  case 0:
    param_3 = 1;
  case 2:
    iVar7 = 0;
    break;
  case 3:
    param_3 = 2;
  case 1:
    iVar7 = 1;
    break;
  case 4:
    FileDeviceParser::getInstance();
    this = (QList<QString> *)&local_6c;
    FileDeviceParser::getMountDeviceByType(this,local_3c,1);
    QSharedPointer<FileDeviceParser>::~QSharedPointer((QSharedPointer<FileDeviceParser> *)&local_3c)
    ;
    FileDeviceParser::getInstance();
    FileDeviceParser::getMountDeviceByType((QList<QString> *)&local_68,local_3c,2);
    QSharedPointer<FileDeviceParser>::~QSharedPointer((QSharedPointer<FileDeviceParser> *)&local_3c)
    ;
    local_64 = &QListData::shared_null;
    local_60 = &QArrayData::shared_null;
    local_5c = &QArrayData::shared_null;
    local_58 = &QArrayData::shared_null;
    local_54 = &QArrayData::shared_null;
    for (iVar7 = 0; iVar7 < *(int *)(local_6c + 0xc) - *(int *)(local_6c + 8); iVar7 = iVar7 + 1) {
      QList<QString>::at(this,iVar7);
      iVar3 = UsbControl::getHwCtrlId(pQVar1);
      if (iVar3 == 0) {
        QList<QString>::at(this,iVar7);
        QString::toLatin1_helper((QString *)&local_4c);
        puVar6 = local_4c;
        local_4c = local_60;
        local_60 = puVar6;
        pQVar4 = (QString *)&local_4c;
LAB_0008542e:
        QByteArray::~QByteArray((QByteArray *)pQVar4);
      }
      else if (iVar3 == 1) {
        QList<QString>::at(this,iVar7);
        QString::toLatin1_helper((QString *)&local_48);
        puVar6 = local_48;
        local_48 = local_5c;
        local_5c = puVar6;
        pQVar4 = (QString *)&local_48;
        goto LAB_0008542e;
      }
    }
    for (iVar7 = 0; iVar7 < *(int *)(local_68 + 0xc) - *(int *)(local_68 + 8); iVar7 = iVar7 + 1) {
      QList<QString>::at((QList<QString> *)&local_68,iVar7);
      iVar3 = UsbControl::getHwCtrlId(pQVar1);
      if (iVar3 == 0) {
        QList<QString>::at((QList<QString> *)&local_68,iVar7);
        QString::toLatin1_helper((QString *)&local_44);
        puVar6 = local_44;
        local_44 = local_58;
        local_58 = puVar6;
        pQVar4 = (QString *)&local_44;
LAB_00085498:
        QByteArray::~QByteArray((QByteArray *)pQVar4);
      }
      else if (iVar3 == 1) {
        QList<QString>::at((QList<QString> *)&local_68,iVar7);
        QString::toLatin1_helper((QString *)&local_3c);
        puVar6 = local_3c;
        local_3c = local_54;
        local_54 = puVar6;
        pQVar4 = (QString *)&local_3c;
        goto LAB_00085498;
      }
    }
    QList<QByteArray>::append((QList<QByteArray> *)&local_64,(QByteArray *)&local_60);
    QList<QByteArray>::append((QList<QByteArray> *)&local_64,(QByteArray *)&local_5c);
    QList<QByteArray>::append((QList<QByteArray> *)&local_64,(QByteArray *)&local_58);
    QList<QByteArray>::append((QList<QByteArray> *)&local_64,(QByteArray *)&local_54);
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0xdb;
    local_34 = "src/extendedview/setupuserupdate.cpp";
    local_30 = "QByteArray UserUpdateDialog::getHwString(UserUpdateDialog::DeviceType, QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
    local_44 = (undefined4 *)QDebug::operator<<(pQVar2,"auto list:");
    local_44 = (undefined4 *)*local_44;
    local_44[3] = local_44[3] + 1;
    ::operator<<((QDebug *)&local_40,(QDebug *)&local_44,(QList<QByteArray> *)&local_64);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug((QDebug *)&local_44);
    QDebug::~QDebug((QDebug *)&local_48);
    for (local_8c = 0; local_8c < (int)(local_64[3] - local_64[2]); local_8c = local_8c + 1) {
      QString::QString((QString *)&local_4c,"%1%2");
      FUN_00084e88((QDebug *)&local_48,local_64[local_64[2] + local_8c + 4]);
      QString::QString((QString *)&local_44,(QByteArray *)&local_48);
      QString::arg(&local_40,&local_4c,(QString *)&local_44,0,0x20);
      QString::QString((QString *)&local_3c,param_4);
      QString::arg(aQStack_50,&local_40,(QSharedPointer<FileDeviceParser> *)&local_3c,0,0x20);
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_44);
      QByteArray::~QByteArray((QByteArray *)&local_48);
      QString::~QString((QString *)&local_4c);
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0xdf;
      local_34 = "src/extendedview/setupuserupdate.cpp";
      local_30 =
      "QByteArray UserUpdateDialog::getHwString(UserUpdateDialog::DeviceType, QByteArray)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"auto");
      QDebug::operator<<(pQVar2,aQStack_50);
      QDebug::~QDebug((QDebug *)&local_40);
      iVar7 = QFile::exists(aQStack_50);
      if (iVar7 != 0) {
        FUN_00084e88(param_1,local_64[local_8c + local_64[2] + 4]);
        QString::~QString(aQStack_50);
        QByteArray::~QByteArray((QByteArray *)&local_54);
        QByteArray::~QByteArray((QByteArray *)&local_58);
        QByteArray::~QByteArray((QByteArray *)&local_5c);
        QByteArray::~QByteArray((QByteArray *)&local_60);
        QList<QByteArray>::~QList((QList<QByteArray> *)&local_64);
        QList<QString>::~QList((QList<QString> *)&local_68);
        this = (QList<QString> *)&local_6c;
        goto LAB_00085690;
      }
      QString::~QString(aQStack_50);
    }
    QByteArray::~QByteArray((QByteArray *)&local_54);
    QByteArray::~QByteArray((QByteArray *)&local_58);
    QByteArray::~QByteArray((QByteArray *)&local_5c);
    QByteArray::~QByteArray((QByteArray *)&local_60);
    QList<QByteArray>::~QList((QList<QByteArray> *)&local_64);
    QList<QString>::~QList((QList<QString> *)&local_68);
    goto LAB_000856c8;
  default:
    goto switchD_00085394_default;
  }
  FileDeviceParser::getInstance();
  this = (QList<QString> *)&local_44;
  FileDeviceParser::getMountDeviceByType(this,local_3c,param_3);
  QSharedPointer<FileDeviceParser>::~QSharedPointer((QSharedPointer<FileDeviceParser> *)&local_3c);
  for (iVar3 = 0; iVar3 < (int)(local_44[3] - local_44[2]); iVar3 = iVar3 + 1) {
    QList<QString>::at(this,iVar3);
    iVar5 = UsbControl::getHwCtrlId(pQVar1);
    if (iVar5 == iVar7) {
      puVar6 = (undefined4 *)QList<QString>::at(this,iVar3);
      local_40 = (RefCount *)*puVar6;
      QtPrivate::RefCount::ref(local_40);
      QString::fromUtf8_helper((char *)&local_3c,0xad0d6);
      QString::append((QString *)&local_40);
      QString::~QString((QString *)&local_3c);
      QString::toLatin1_helper(param_1);
      QString::~QString((QString *)&local_40);
LAB_00085690:
      QList<QString>::~QList(this);
      goto LAB_00085694;
    }
  }
LAB_000856c8:
  QList<QString>::~QList(this);
switchD_00085394_default:
  local_3c = (undefined4 *)0x1;
  uStack_38 = 0xf3;
  local_34 = "src/extendedview/setupuserupdate.cpp";
  local_30 = "QByteArray UserUpdateDialog::getHwString(UserUpdateDialog::DeviceType, QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf3);
  QDebug::operator<<(pQVar2,"not fond devies!");
LAB_000857c6:
  QDebug::~QDebug((QDebug *)&local_40);
  *(undefined4 **)param_1 = local_70;
  local_70 = &QArrayData::shared_null;
LAB_00085694:
  QByteArray::~QByteArray((QByteArray *)&local_70);
  return param_1;
}
