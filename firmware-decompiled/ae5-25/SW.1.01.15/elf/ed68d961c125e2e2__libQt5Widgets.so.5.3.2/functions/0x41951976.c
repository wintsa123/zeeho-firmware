// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIcon::QIcon、FUN_41951f7c、QVariant::userType、QVariant::constData、FUN_41892a76，使用字符串 "qt_."，并访问全局量 LAB_41951c1e，根据条件分支处理。
// 名称：FUN_41951976
// 地址：0x41951976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_41951976(QIcon *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  int *piVar8;
  int local_7c;
  QString *local_70;
  int local_6c;
  int iStack_68;
  QString aQStack_64 [4];
  int *local_60;
  int *local_5c;
  QString *local_58;
  QString *local_54;
  QString *local_50;
  QString *local_4c;
  QChar *local_48 [7];

  QIcon::QIcon(param_1);
  piVar1 = QGuiApplicationPrivate::platform_theme;
  if (QGuiApplicationPrivate::platform_theme == (int *)0x0) {
    return param_1;
  }
  (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
            ((QVariant *)local_48,QGuiApplicationPrivate::platform_theme,0x1a);
  pvVar2 = (void *)FUN_41951f7c();
  pvVar3 = (void *)QVariant::userType();
  if (pvVar2 == pvVar3) {
    uVar4 = QVariant::constData();
    FUN_41892a76(&local_70,uVar4);
  }
  else {
    local_58 = (QString *)&QListData::shared_null;
    iVar6 = QVariant::convert((int)local_48,pvVar2);
    local_70 = local_58;
    if (iVar6 == 0) {
      local_70 = (QString *)&QListData::shared_null;
    }
    else {
      local_58 = (QString *)&QListData::shared_null;
    }
    FUN_4189290c(&local_58);
  }
  QVariant::~QVariant((QVariant *)local_48);
  if (*(int *)(local_70 + 0xc) == *(int *)(local_70 + 8)) goto LAB_41951c1e;
  QFileInfo::suffix();
  QString::toUpper();
  QString::QString((QString *)&local_6c,*(int *)(local_58 + 4) + 4,0);
  local_48[0] = (QChar *)(local_6c + *(int *)(local_6c + 0xc));
  QAbstractConcatenable::appendLatin1To("qt_.",4,local_48[0]);
  local_48[0] = local_48[0] + 8;
  FUN_418a7754(&local_58,(QVariant *)local_48);
  FUN_4186e0ca(&local_58);
  FUN_4186e0ca((QString *)&local_60);
  local_7c = QFileInfo::isFile();
  if (((local_7c == 0) || (iVar6 = QFileInfo::isExecutable(), iVar6 != 0)) ||
     (iVar6 = QFileInfo::isSymLink(), iVar6 != 0)) {
    local_7c = 0;
LAB_41951a4a:
    uVar7 = *(uint *)(param_2 + 8);
    FUN_41892a76(&local_58,&local_70);
    local_4c = local_58 + *(int *)(local_58 + 0xc) * 4 + 0x10;
    for (local_50 = local_58 + *(int *)(local_58 + 8) * 4 + 0x10; local_54 = (QString *)0x1,
        local_50 != local_4c; local_50 = local_50 + 4) {
      iVar6 = *(int *)local_50;
      piVar8 = (int *)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      local_54 = (QString *)0x1;
      do {
        local_60 = piVar8;
        local_5c = piVar8;
        (**(code **)(*piVar1 + 0x2c))((QVariant *)local_48,piVar1,param_3,&local_60,uVar7 & 1);
        iVar5 = QPixmap::isNull();
        if ((iVar5 == 0) && (QIcon::addPixmap(param_1,(QVariant *)local_48,0,1), local_7c != 0)) {
          QString::number((int)&iStack_68,iVar6);
          local_60 = &local_6c;
          local_5c = &iStack_68;
          FUN_418c37f6(aQStack_64,&local_60);
          QPixmapCache::insert(aQStack_64,(QPixmap *)local_48);
          FUN_4186e0ca(aQStack_64);
          FUN_4186e0ca(&iStack_68);
        }
        QPixmap::~QPixmap((QPixmap *)local_48);
        local_54 = (QString *)((int)local_54 + -1);
      } while (local_54 != (QString *)0x0);
    }
    FUN_4189290c(&local_58);
  }
  else {
    QPixmap::QPixmap((QPixmap *)local_48);
    QString::number((int)aQStack_64,*(int *)(local_70 + *(int *)(local_70 + 8) * 4 + 0x10));
    local_58 = (QString *)&local_6c;
    local_54 = aQStack_64;
    FUN_418c37f6((QString *)&local_60,&local_58);
    QPixmapCache::find((QString *)&local_60,(QPixmap *)local_48);
    FUN_4186e0ca((QString *)&local_60);
    FUN_4186e0ca(aQStack_64);
    iVar6 = QPixmap::isNull();
    if (iVar6 != 0) {
LAB_41951c0a:
      QPixmap::~QPixmap((QPixmap *)local_48);
      goto LAB_41951a4a;
    }
    QIcon::addPixmap(param_1,(QVariant *)local_48,0,1);
    for (iVar6 = 1; iVar6 < *(int *)(local_70 + 0xc) - *(int *)(local_70 + 8); iVar6 = iVar6 + 1) {
      QString::number((int)aQStack_64,
                      *(int *)(local_70 + (*(int *)(local_70 + 8) + iVar6) * 4 + 0x10));
      local_58 = (QString *)&local_6c;
      local_54 = aQStack_64;
      FUN_418c37f6((QString *)&local_60,&local_58);
      iVar5 = QPixmapCache::find((QString *)&local_60,(QPixmap *)local_48);
      FUN_4186e0ca((QString *)&local_60);
      FUN_4186e0ca(aQStack_64);
      if (iVar5 == 0) goto LAB_41951c0a;
      QIcon::addPixmap(param_1,(QVariant *)local_48,0,1);
    }
    QPixmap::~QPixmap((QPixmap *)local_48);
  }
  FUN_4186e0ca(&local_6c);
LAB_41951c1e:
  FUN_4189290c(&local_70);
  return param_1;
}
