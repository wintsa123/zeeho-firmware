// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bdc、QString::endsWith、QFile::QFile、QFile::open、QIODevice::errorString，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_416848ad，根据条件分支处理。
// 名称：FUN_41596b80
// 地址：0x41596b80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596b80(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  QJsonObject *this;
  undefined1 *puVar4;
  size_t __n;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined *puVar10;
  char *pcVar11;
  int iVar12;
  byte *__s1;
  QString *pQVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uVar17;
  undefined4 extraout_s1;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined4 in_stack_ffffff70;
  uint *puVar20;
  uint local_84;
  undefined1 *local_70;
  uint local_6c;
  int local_68;
  QJsonDocument aQStack_64 [4];
  int local_60;
  undefined1 *local_5c;
  QFile aQStack_58 [8];
  int local_50 [3];
  byte local_44 [4];
  undefined *local_40;
  undefined *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  uVar19 = (undefined2)((uint)in_stack_ffffff70 >> 0x10);
  local_40 = (undefined *)param_1[9];
  if (local_40 != QArrayData::shared_null) {
    param_1[9] = (int)QArrayData::shared_null;
    FUN_414d7bdc(&local_40);
  }
  if (param_1[0xd] != 2) {
    return;
  }
  pQVar13 = (QString *)(param_1 + 1);
  local_40 = (undefined *)0x6;
  this = (QJsonObject *)&local_40;
  local_3c = &DAT_416848ad;
  iVar3 = QString::endsWith(pQVar13,6,&DAT_416848ad,1);
  if (iVar3 == 0) {
    if (*param_1 == 0) {
      QFile::QFile(aQStack_58,pQVar13);
      local_84 = QFile::open(aQStack_58,1);
      if (local_84 == 0) {
        QIODevice::errorString();
        puVar10 = (undefined *)param_1[9];
        param_1[9] = (int)local_40;
        local_40 = puVar10;
        FUN_414d7bdc(this);
        iVar3 = FUN_4159633c();
        local_84 = 0;
        if (iVar3 != 0) {
          local_40 = (undefined *)0x1;
          local_3c = (undefined *)0xed;
          local_38 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
          ;
          local_34 = "bool findPatternUnloaded(const QString&, QLibraryPrivate*)";
          local_30 = "default";
          FUN_414dc7d4(local_50,pQVar13);
          iVar3 = local_50[0] + *(int *)(local_50[0] + 0xc);
          __errno_location();
          qt_error_string((int)&local_60);
          FUN_414d7b6e(&local_5c,&local_60);
          QMessageLogger::warning((char *)this,"%s: %s",iVar3,local_5c + *(int *)(local_5c + 0xc));
          FUN_414d7bbc(&local_5c);
          FUN_414d7bdc(&local_60);
          FUN_414d7bbc(local_50);
          local_84 = 0;
        }
      }
      else {
        local_70 = QArrayData::shared_null;
        local_6c = QFile::size();
        puVar4 = (undefined1 *)QFileDevice::map(aQStack_58,0,0,0,local_6c,0,0);
        if (puVar4 == (undefined1 *)0x0) {
          QIODevice::readAll();
          puVar4 = local_5c;
          local_5c = local_70;
          local_70 = puVar4;
          FUN_414d7bbc(&local_5c);
          puVar4 = local_70 + *(int *)(local_70 + 0xc);
          local_6c = *(uint *)(local_70 + 4);
        }
        local_68 = 0;
        pbVar16 = (byte *)local_50;
        pcVar9 = "qTMETADATA  ";
        do {
          pcVar11 = pcVar9;
          pbVar15 = pbVar16;
          uVar17 = *(undefined4 *)(pcVar11 + 4);
          *(undefined4 *)pbVar15 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pbVar15 + 4) = uVar17;
          pbVar16 = pbVar15 + 8;
          pcVar9 = pcVar11 + 8;
        } while (pcVar11 + 8 != "TA  ");
        bVar2 = pcVar11[0xc];
        pbVar16[0] = 'T';
        pbVar16[1] = 'A';
        pbVar16[2] = ' ';
        pbVar16[3] = ' ';
        pbVar15[0xc] = bVar2;
        local_50[0] = CONCAT31(local_50[0]._1_3_,0x51);
        __n = strlen((char *)local_50);
        local_40 = (undefined *)0x0;
        local_3c = (undefined *)0x0;
        local_38 = (char *)0x0;
        puVar20 = &local_6c;
        iVar7 = FUN_4159775a(this,puVar4,local_6c,pQVar13,param_1,&local_68,puVar20);
        iVar3 = local_68;
        uVar19 = (undefined2)((uint)puVar20 >> 0x10);
        if (iVar7 - 2U < 2) {
          local_84 = FUN_4159633c();
          if (local_84 != 0) {
            local_40 = (undefined *)0x1;
            local_3c = (undefined *)0x10a;
            local_60 = param_1[9];
            local_38 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
            ;
            local_34 = "bool findPatternUnloaded(const QString&, QLibraryPrivate*)";
            local_30 = "default";
            FUN_414d5462();
            FUN_414d7b6e(&local_5c,&local_60);
            QMessageLogger::warning
                      ((char *)this,"QElfParser: %s",local_5c + *(int *)(local_5c + 0xc));
            FUN_414d7bbc(&local_5c);
            FUN_414d7bdc(&local_60);
            local_84 = 0;
          }
        }
        else {
          if (iVar7 == 0) {
            puVar8 = puVar4 + local_68;
            if ((puVar8 != (undefined1 *)0x0) && (__n <= local_6c)) {
              iVar12 = local_6c - __n;
              iVar7 = 0;
              iVar14 = 0;
              __s1 = puVar8 + iVar12;
              pbVar15 = (byte *)local_50;
              for (pbVar16 = __s1; puVar8 + local_6c != pbVar16; pbVar16 = pbVar16 + 1) {
                iVar14 = iVar14 + (uint)*pbVar16;
                iVar7 = iVar7 + (uint)*pbVar15;
                pbVar15 = pbVar15 + 1;
              }
              do {
                if (iVar7 == iVar14) {
                  iVar5 = strncmp((char *)__s1,(char *)local_50,__n);
                  uVar19 = (undefined2)((uint)puVar20 >> 0x10);
                  if (iVar5 == 0) {
                    if (-1 < iVar12) {
                      local_68 = iVar12 + iVar3;
                      goto LAB_41596e44;
                    }
                    break;
                  }
                }
                uVar19 = (undefined2)((uint)puVar20 >> 0x10);
                __s1 = __s1 + -1;
                if (iVar12 == 0) break;
                iVar12 = iVar12 + -1;
                iVar14 = iVar14 + ((uint)*__s1 - (uint)__s1[__n]);
              } while( true );
            }
            local_68 = -1;
          }
          else {
            local_84 = 0;
          }
LAB_41596e44:
          if ((local_68 < 0) || (local_84 == 0)) {
LAB_41596e4c:
            uVar18 = 0xffff;
            QMetaObject::tr((char *)&local_40,(char *)&QLibrary::staticMetaObject,0x416882c1);
            QString::arg(&local_60,(QJsonObject *)&local_40,pQVar13,0,CONCAT22(uVar18,0x20));
            iVar3 = param_1[9];
            param_1[9] = local_60;
            local_60 = iVar3;
            FUN_414d7bdc(&local_60);
            FUN_414d7bdc((QJsonObject *)&local_40);
            local_84 = 0;
          }
          else {
            FUN_41597370(aQStack_64,puVar4 + local_68);
            QJsonDocument::object();
            QJsonObject::operator=((QJsonObject *)(param_1 + 7),(QJsonObject *)&local_40);
            QJsonObject::~QJsonObject((QJsonObject *)&local_40);
            iVar3 = FUN_4159633c();
            if (iVar3 != 0) {
              local_40 = (undefined *)0x1;
              local_3c = (undefined *)0x137;
              local_38 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
              ;
              local_34 = "bool findPatternUnloaded(const QString&, QLibraryPrivate*)";
              local_30 = "default";
              FUN_414dc7d4(&local_5c,pQVar13);
              puVar4 = local_5c + *(int *)(local_5c + 0xc);
              QJsonDocument::toJson();
              QMessageLogger::warning
                        ((char *)&local_40,"Found metadata in lib %s, metadata=\n%s\n",puVar4,
                         local_60 + *(int *)(local_60 + 0xc));
              FUN_414d7bbc(&local_60);
              FUN_414d7bbc(&local_5c);
            }
            iVar3 = QJsonDocument::isNull(aQStack_64);
            QJsonDocument::~QJsonDocument(aQStack_64);
            if (iVar3 != 0) goto LAB_41596e4c;
          }
          QFileDevice::close();
        }
        FUN_414d7bbc(&local_70);
      }
      QFile::~QFile(aQStack_58);
LAB_41596cc0:
      if (local_84 != 0) {
        param_1[0xd] = 1;
        local_50[0] = QString::fromLatin1_helper("version",7);
        QJsonObject::value((QString *)&local_40);
        uVar17 = QJsonValue::toDouble(0.0);
        uVar1 = (uint)(0.0 < (double)CONCAT44(extraout_s1,uVar17)) *
                (int)(longlong)(double)CONCAT44(extraout_s1,uVar17);
        QJsonValue::~QJsonValue((QJsonValue *)this);
        FUN_414d7bdc(local_50);
        local_50[0] = QString::fromLatin1_helper("debug",5);
        QJsonObject::value((QString *)this);
        iVar3 = QJsonValue::toBool((QJsonValue *)&local_40,false);
        QJsonValue::~QJsonValue((QJsonValue *)&local_40);
        FUN_414d7bdc(local_50);
        if ((0x300 < (uVar1 & 0xff00)) || ((uVar1 & 0xff0000) != 0x50000)) {
          iVar7 = FUN_4159633c();
          if (iVar7 != 0) {
            local_40 = (undefined *)0x1;
            local_3c = (undefined *)0x2e6;
            local_38 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
            ;
            local_34 = "void QLibraryPrivate::updatePluginState()";
            local_30 = "default";
            FUN_414dc7d4(local_50,pQVar13);
            if (iVar3 == 0) {
              pcVar9 = "release";
            }
            else {
              pcVar9 = "debug";
            }
            QMessageLogger::warning
                      ((char *)&local_40,
                       "In %s:\n  Plugin uses incompatible Qt library (%d.%d.%d) [%s]",
                       local_50[0] + *(int *)(local_50[0] + 0xc),uVar1 >> 0x10 & 0xff,
                       uVar1 >> 8 & 0xff,uVar1 & 0xff,pcVar9);
            uVar19 = (undefined2)((uint)pcVar9 >> 0x10);
            FUN_414d7bbc(local_50);
          }
          uVar18 = 0xffff;
          QMetaObject::tr((char *)&local_68,(char *)&QLibrary::staticMetaObject,0x416883bb);
          QString::arg(aQStack_64,&local_68,pQVar13,0,CONCAT22(uVar18,0x20));
          QString::arg(&local_60,aQStack_64,uVar1 >> 0x10 & 0xff,0,0,10,CONCAT22(uVar19,0x20));
          QString::arg(&local_5c,&local_60,uVar1 >> 8 & 0xff,0,0,10,0x20);
          uVar19 = 0;
          QString::arg(aQStack_58,&local_5c,uVar1 & 0xff,0,0,10,0x20);
          if (iVar3 == 0) {
            iVar3 = 7;
            pcVar9 = "release";
          }
          else {
            iVar3 = 5;
            pcVar9 = "debug";
          }
          local_50[0] = QString::fromLatin1_helper(pcVar9,iVar3);
          QString::arg((QString *)&local_40,aQStack_58,local_50,0,CONCAT22(uVar19,0x20));
          puVar10 = (undefined *)param_1[9];
          param_1[9] = (int)local_40;
          local_40 = puVar10;
          FUN_414d7bdc(this);
          FUN_414d7bdc(local_50);
          FUN_414d7bdc(aQStack_58);
          FUN_414d7bdc(&local_5c);
          FUN_414d7bdc(&local_60);
          FUN_414d7bdc(aQStack_64);
          FUN_414d7bdc(&local_68);
          return;
        }
        iVar3 = 0;
        goto LAB_41596c04;
      }
    }
    else {
      pcVar6 = (code *)FUN_4159624c(param_1,"qt_plugin_query_metadata");
      if ((pcVar6 != (code *)0x0) && (iVar3 = (*pcVar6)(), iVar3 != 0)) {
        FUN_41597370((QJsonDocument *)local_50,iVar3);
        iVar3 = QJsonDocument::isNull((QJsonDocument *)local_50);
        if (iVar3 == 0) {
          QJsonDocument::object();
          QJsonObject::operator=((QJsonObject *)(param_1 + 7),this);
          QJsonObject::~QJsonObject(this);
        }
        local_84 = (uint)(iVar3 == 0);
        QJsonDocument::~QJsonDocument((QJsonDocument *)local_50);
        goto LAB_41596cc0;
      }
    }
    if (*(int *)(param_1[9] + 4) == 0) {
      if (*(int *)(param_1[1] + 4) == 0) goto LAB_41596bee;
      this = (QJsonObject *)local_50;
      uVar19 = 0xffff;
      QMetaObject::tr((char *)this,(char *)&QLibrary::staticMetaObject,0x4168832c);
      QString::arg(&local_40,this,pQVar13,0,CONCAT22(uVar19,0x20));
      puVar10 = (undefined *)param_1[9];
      param_1[9] = (int)local_40;
      local_40 = puVar10;
      FUN_414d7bdc(&local_40);
      goto LAB_41596bfe;
    }
  }
  else {
LAB_41596bee:
    QMetaObject::tr((char *)this,(char *)&QLibrary::staticMetaObject,0x41688101);
    puVar10 = (undefined *)param_1[9];
    param_1[9] = (int)local_40;
    local_40 = puVar10;
LAB_41596bfe:
    FUN_414d7bdc(this);
  }
  iVar3 = 1;
LAB_41596c04:
  param_1[0xd] = iVar3;
  return;
}
