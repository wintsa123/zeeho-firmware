// 功能：QTextDocument：加载 Resource。
// 名称：loadResource
// 地址：0x41b2b1cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::loadResource(int, QUrl const&) */

int QTextDocument::loadResource(int param_1,QUrl *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  QString *pQVar7;
  int in_r2;
  QUrl *in_r3;
  int iVar8;
  undefined4 *puVar9;
  uint local_ac;
  int local_a4;
  undefined1 auStack_a0 [8];
  int local_98;
  char *local_94;
  int *local_90;
  char *local_8c;
  undefined *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60 [2];
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined2 *local_40;
  char *pcStack_3c;

  iVar8 = *(int *)(param_2 + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  puVar9 = *(undefined4 **)(*(int *)(param_2 + 4) + 8);
  local_a4 = in_r2;
  if (puVar9 != (undefined4 *)0x0) {
    pcVar3 = (char *)(**(code **)*puVar9)(puVar9);
    iVar4 = QMetaObject::indexOfMethod(pcVar3);
    if (-1 < iVar4) {
      QMetaObject::method((int)auStack_a0);
      local_90 = &local_a4;
      local_8c = "int";
      local_54 = 0;
      local_50 = (undefined4 *)0x0;
      local_84 = &DAT_41bccec2;
      local_80 = 0;
      local_94 = "QVariant";
      local_60[1] = 0;
      local_58 = (undefined4 *)0x0;
      local_4c = 0;
      local_7c = 0;
      local_78 = (undefined2 *)0x0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60[0] = 0;
      local_40 = (undefined2 *)0x0;
      pcStack_3c = (char *)0x0;
      local_98 = param_1;
      QMetaMethod::invoke(auStack_a0,puVar9,0,param_1,"QVariant",local_90,"int");
    }
  }
  iVar4 = ::QVariant::isNull();
  if (iVar4 != 0) {
    QUrl::scheme();
    FUN_41ae827e((QVariant *)&local_40,"data");
    iVar5 = QString::compare((QByteArray *)&local_50,local_40,pcStack_3c,0);
    if (iVar5 != 0) {
      iVar4 = 0;
    }
    FUN_41ad6ade((QByteArray *)&local_50);
    if (iVar4 != 0) {
      local_58 = &QArrayData::shared_null;
      local_50 = local_58;
      iVar4 = qDecodeDataUrl(in_r3,(QString *)&local_58,(QByteArray *)&local_50);
      if (iVar4 != 0) {
        ::QVariant::QVariant((QVariant *)&local_40,(QByteArray *)&local_50);
        std::swap<QVariant::Private>((Private *)param_1,(Private *)&local_40);
        ::QVariant::~QVariant((QVariant *)&local_40);
      }
      FUN_41adc2cc((QByteArray *)&local_50);
      FUN_41ad6ade((QString *)&local_58);
    }
  }
  iVar4 = QMetaObject::cast((QObject *)&staticMetaObject);
  if ((iVar4 != 0) || (iVar4 = ::QVariant::isNull(), iVar4 == 0)) goto LAB_41b2b4be;
  QUrl::QUrl((QUrl *)&local_78,in_r3);
  uVar6 = QUrl::isRelative();
  if (uVar6 != 0) {
    QUrl::QUrl((QUrl *)&local_70,iVar8 + 0x108,0);
    iVar5 = QUrl::isRelative();
    iVar4 = 0;
    if (iVar5 == 0) {
      QUrl::scheme();
      FUN_41ae827e((QUrl *)&local_40,&DAT_41bccec7);
      local_ac = QString::operator==((QString *)&local_68,local_40,pcStack_3c);
      if (local_ac != 0) {
        QUrl::toLocalFile();
        QFileInfo::QFileInfo((QFileInfo *)&local_58,(QString *)local_60);
        iVar4 = QFileInfo::isRelative();
        if (iVar4 != 0) goto LAB_41b2b3ee;
        goto LAB_41b2b41c;
      }
LAB_41b2b42c:
      local_ac = uVar6;
      FUN_41ad6ade(&local_68);
    }
    else {
LAB_41b2b3ee:
      iVar5 = QUrl::hasFragment();
      local_ac = 0;
      if (iVar5 != 0) {
        QUrl::path((QFile *)&local_50);
        local_ac = (uint)(local_50[1] == 0);
        FUN_41ad6ade((QFile *)&local_50);
      }
      if (iVar4 != 0) {
LAB_41b2b41c:
        QFileInfo::~QFileInfo((QFileInfo *)&local_58);
        FUN_41ad6ade((QString *)local_60);
        uVar6 = local_ac;
        goto LAB_41b2b42c;
      }
    }
    if (local_ac == 0) {
      QUrl::toLocalFile();
      QFileInfo::QFileInfo((QFileInfo *)&local_68,(QString *)&local_40);
      FUN_41ad6ade((QUrl *)&local_40);
      iVar4 = QFileInfo::exists();
      if (iVar4 == 0) {
        iVar4 = QUrl::isEmpty();
        if (iVar4 != 0) {
          FUN_41ae827e((QUrl *)&local_40,&DAT_41bccec7);
          local_50 = (undefined4 *)QString::fromLatin1_helper(pcStack_3c,(int)local_40);
          QUrl::setScheme((QString *)&local_78);
          pQVar7 = (QString *)&local_50;
          goto LAB_41b2b5da;
        }
      }
      else {
        QFileInfo::absolutePath();
        uVar2 = QDir::separator();
        QString::QString((QString *)&local_58,*(int *)(local_60[0] + 4) + 1,0);
        local_40 = (undefined2 *)((int)local_58 + local_58[3]);
        FUN_41adba80((QString *)local_60,(QUrl *)&local_40);
        *local_40 = uVar2;
        QUrl::fromLocalFile((QString *)&local_50);
        QUrl::resolved((QUrl *)&local_40);
        puVar1 = local_40;
        local_40 = local_78;
        local_78 = puVar1;
        QUrl::~QUrl((QUrl *)&local_40);
        QUrl::~QUrl((QUrl *)&local_50);
        FUN_41ad6ade((QString *)&local_58);
        pQVar7 = (QString *)local_60;
LAB_41b2b5da:
        FUN_41ad6ade(pQVar7);
      }
      QFileInfo::~QFileInfo((QFileInfo *)&local_68);
    }
    else {
      QUrl::resolved((QUrl *)&local_40);
      puVar1 = local_40;
      local_40 = local_78;
      local_78 = puVar1;
      QUrl::~QUrl((QUrl *)&local_40);
    }
    QUrl::~QUrl((QUrl *)&local_70);
  }
  QUrl::toLocalFile();
  QFile::QFile((QFile *)&local_50,(QString *)local_60);
  if ((*(int *)(local_60[0] + 4) != 0) && (iVar4 = QFile::open((QFile *)&local_50,1), iVar4 != 0)) {
    QIODevice::readAll();
    ::QVariant::QVariant((QVariant *)&local_40,(QByteArray *)&local_58);
    std::swap<QVariant::Private>((Private *)param_1,(Private *)&local_40);
    ::QVariant::~QVariant((QVariant *)&local_40);
    FUN_41adc2cc((QByteArray *)&local_58);
    QFileDevice::close();
  }
  QFile::~QFile((QFile *)&local_50);
  FUN_41ad6ade((QString *)local_60);
  QUrl::~QUrl((QUrl *)&local_78);
LAB_41b2b4be:
  iVar4 = ::QVariant::isNull();
  if (iVar4 == 0) {
    if ((local_a4 == 2) && (iVar4 = ::QVariant::type(), iVar4 == 0xc)) {
      iVar4 = QObject::thread();
      iVar5 = QThread::currentThread();
      if (iVar4 == iVar5) {
        QPixmap::QPixmap((QPixmap *)&local_40);
        ::QVariant::toByteArray();
        QPixmap::loadFromData((QPixmap *)&local_40,(int)local_50 + local_50[3],local_50[1],0,0);
        FUN_41adc2cc((QImage *)&local_50);
        iVar4 = QPixmap::isNull((QPixmap *)&local_40);
        if (iVar4 == 0) {
          QPixmap::operator_cast_to_QVariant((QPixmap *)&local_50);
          std::swap<QVariant::Private>((Private *)param_1,(Private *)&local_50);
          ::QVariant::~QVariant((QVariant *)&local_50);
        }
        QPixmap::~QPixmap((QPixmap *)&local_40);
      }
      else {
        QImage::QImage((QImage *)&local_40);
        ::QVariant::toByteArray();
        QImage::loadFromData
                  ((QImage *)&local_40,(uchar *)((int)local_50 + local_50[3]),local_50[1],
                   (char *)0x0);
        FUN_41adc2cc((QImage *)&local_50);
        iVar4 = QImage::isNull((QImage *)&local_40);
        if (iVar4 == 0) {
          QImage::operator_cast_to_QVariant((QImage *)&local_50);
          std::swap<QVariant::Private>((Private *)param_1,(Private *)&local_50);
          ::QVariant::~QVariant((QVariant *)&local_50);
        }
        QImage::~QImage((QImage *)&local_40);
      }
    }
    FUN_41b2d04e(iVar8 + 0xb0);
  }
  return param_1;
}
