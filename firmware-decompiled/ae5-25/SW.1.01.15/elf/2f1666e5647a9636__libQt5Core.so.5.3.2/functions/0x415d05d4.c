// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、FUN_4157bd74、FUN_414dabfa、FUN_414d5462、QString::append，使用字符串 ".xml"，并访问全局量 DAT_416f95b6，根据条件分支处理。
// 名称：FUN_415d05d4
// 地址：0x415d05d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_415d05d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QString aQStack_94 [4];
  int local_90;
  undefined1 *local_8c;
  undefined1 *local_88;
  undefined1 auStack_84 [4];
  undefined4 local_80;
  QXmlStreamReader aQStack_7c [4];
  int local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  QFile aQStack_68 [8];
  int local_60;
  int *piStack_5c;
  int local_58;
  int *piStack_54;
  int local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  int local_3c;
  int *piStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(char *)(param_2 + 0x18) == '\0') {
    *(undefined1 *)(param_2 + 0x18) = 1;
    FUN_414dabe4(&local_48,".xml");
    local_3c = param_2 + 4;
    piStack_38 = &local_48;
    FUN_4157bd74(aQStack_94,(QString *)&local_3c);
    FUN_414dabfa(&local_48,"mime/",0xffffffff);
    local_3c = local_48;
    FUN_414d5462();
    QString::append((QString *)&local_3c,aQStack_94);
    QStandardPaths::locateAll((QStandardPaths *)&local_90,0xb,(QString *)&local_3c,0);
    FUN_414d7bdc((QString *)&local_3c);
    FUN_414d7bdc(&local_48);
    if (*(int *)(local_90 + 0xc) == *(int *)(local_90 + 8)) {
      local_3c = 1;
      piStack_38 = (int *)0x23d;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/mimetypes/qmimeprovider.cpp"
      ;
      local_30 = "virtual void QMimeBinaryProvider::loadMimeTypePrivate(QMimeTypePrivate&)";
      local_2c = "default";
      QMessageLogger::warning();
      uVar1 = FUN_414f55f2(&local_48,"No file found for");
      uVar1 = FUN_414f5592(uVar1,aQStack_94);
      FUN_414f55f2(uVar1,", even though the file appeared in a directory listing.");
      FUN_414fc978(&local_48);
      local_3c = 1;
      piStack_38 = (int *)0x23e;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/mimetypes/qmimeprovider.cpp"
      ;
      local_30 = "virtual void QMimeBinaryProvider::loadMimeTypePrivate(QMimeTypePrivate&)";
      local_2c = "default";
      QMessageLogger::warning();
      FUN_414f55f2(&local_48,
                   "Either it was just removed, or the directory doesn\'t have executable permission..."
                  );
      FUN_414fc978(&local_48);
      local_3c = 1;
      piStack_38 = (int *)0x23f;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/mimetypes/qmimeprovider.cpp"
      ;
      local_30 = "virtual void QMimeBinaryProvider::loadMimeTypePrivate(QMimeTypePrivate&)";
      local_2c = "default";
      QMessageLogger::warning();
      FUN_414dabe4(&local_48,&DAT_416f95b6);
      FUN_414f8bc8(&local_58,local_48,local_44);
      QStandardPaths::locateAll((QStandardPaths *)&local_50,0xb,&local_58,1);
      FUN_41594e30(aQStack_68,&local_60,(QStandardPaths *)&local_50);
      FUN_414fc978(aQStack_68);
      FUN_414dac86((QStandardPaths *)&local_50);
      FUN_414d7bdc(&local_58);
      FUN_414fc978(&local_60);
    }
    else {
      local_8c = QArrayData::shared_null;
      local_88 = local_8c;
      QLocale::system((QLocale *)&local_3c);
      QLocale::name();
      QLocale::~QLocale((QLocale *)&local_3c);
      FUN_414e5ca0(&local_70,(QStandardPaths *)&local_90);
      local_6c = local_70 + 0x10 + *(int *)(local_70 + 0xc) * 4;
      while (local_6c != local_70 + 0x10 + *(int *)(local_70 + 8) * 4) {
        local_80 = *(undefined4 *)(local_6c + -4);
        local_6c = local_6c + -4;
        FUN_414d5462();
        QFile::QFile(aQStack_68,(QString *)&local_80);
        iVar2 = QFile::open(aQStack_68,1);
        if (iVar2 != 0) {
          QXmlStreamReader::QXmlStreamReader(aQStack_7c,(QIODevice *)aQStack_68);
          iVar2 = QXmlStreamReader::readNextStartElement(aQStack_7c);
          if (iVar2 != 0) {
            QXmlStreamReader::name();
            FUN_414dabe4(&local_50,"mime-type");
            local_48 = local_50;
            local_44 = local_4c;
            iVar2 = operator==(local_50,local_4c,(QString *)&local_3c);
            if (iVar2 != 0) {
              QXmlStreamReader::attributes();
              FUN_414dabe4(&local_48,"type");
              QXmlStreamAttributes::value((QString *)&local_3c,&local_50,local_48,local_44);
              QStringRef::toString();
              FUN_415cd158(&local_50);
              if (*(int *)(local_78 + 4) != 0) {
                iVar2 = operator==((QString *)&local_78,(QString *)(param_2 + 4));
                if (iVar2 == 0) {
                  local_3c = 1;
                  piStack_38 = (int *)0x258;
                  local_34 =
                  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/mimetypes/qmimeprovider.cpp"
                  ;
                  local_30 =
                  "virtual void QMimeBinaryProvider::loadMimeTypePrivate(QMimeTypePrivate&)";
                  local_2c = "default";
                  QMessageLogger::warning();
                  uVar1 = FUN_414f55f2(&local_48,"Got name");
                  uVar1 = FUN_414f5592(uVar1,(QString *)&local_78);
                  uVar1 = FUN_414f55f2(uVar1,"in file");
                  uVar1 = FUN_414f5592(uVar1,aQStack_94);
                  uVar1 = FUN_414f55f2(uVar1,"expected");
                  FUN_414f5592(uVar1,(QString *)(param_2 + 4));
                  FUN_414fc978(&local_48);
                }
                while (iVar2 = QXmlStreamReader::readNextStartElement(aQStack_7c), iVar2 != 0) {
                  QXmlStreamReader::name();
                  FUN_414dabe4((QString *)&local_3c,"comment");
                  local_60 = local_3c;
                  piStack_5c = piStack_38;
                  iVar2 = operator==(local_3c,piStack_38,&local_48);
                  if (iVar2 == 0) {
                    FUN_414dabe4((QString *)&local_3c,&DAT_416f95f0);
                    local_58 = local_3c;
                    piStack_54 = piStack_38;
                    iVar2 = operator==(local_3c,piStack_38,&local_48);
                    if (iVar2 == 0) {
                      FUN_414dabe4(&local_3c,"glob-deleteall");
                      local_50 = local_3c;
                      local_4c = piStack_38;
                      iVar2 = operator==(local_3c,piStack_38,&local_48);
                      if (iVar2 == 0) {
                        FUN_414dabe4(&local_50,&DAT_416f9604);
                        local_3c = local_50;
                        piStack_38 = local_4c;
                        iVar2 = operator==(local_50,local_4c,&local_48);
                        if (iVar2 != 0) {
                          QXmlStreamReader::attributes();
                          FUN_414dabe4(&local_50,"pattern");
                          QXmlStreamAttributes::value(&local_3c,&local_58,local_50,local_4c);
                          QStringRef::toString();
                          FUN_415cd158(&local_58);
                          if ((*(int *)(local_88 + 4) == 0) &&
                             (iVar2 = QString::startsWith((QString *)&local_60,0x2a,1), iVar2 != 0))
                          {
                            QString::operator=((QString *)&local_88,(QString *)&local_60);
                          }
                          iVar2 = QtPrivate::QStringList_contains
                                            ((QtPrivate *)(param_2 + 0x14),(QString *)&local_60,1);
                          if (iVar2 == 0) {
                            FUN_414dc9cc((QtPrivate *)(param_2 + 0x14),(QString *)&local_60);
                          }
                          FUN_414d7bdc((QString *)&local_60);
                        }
                      }
                      else {
                        local_3c = *(int *)(param_2 + 0x14);
                        *(undefined1 **)(param_2 + 0x14) = QListData::shared_null;
                        FUN_414dac86(&local_3c);
                      }
                    }
                    else {
                      QXmlStreamReader::attributes();
                      FUN_414dabe4(&local_50,"name");
                      QXmlStreamAttributes::value(&local_3c,&local_58,local_50,local_4c);
                      QStringRef::toString();
                      uVar1 = *(undefined4 *)(param_2 + 0x10);
                      *(undefined4 *)(param_2 + 0x10) = local_74;
                      local_74 = uVar1;
                      FUN_414d7bdc(&local_74);
                      FUN_415cd158(&local_58);
                    }
                    QXmlStreamReader::skipCurrentElement(aQStack_7c);
                  }
                  else {
                    QXmlStreamReader::attributes();
                    FUN_414dabe4(&local_50,"xml:lang");
                    QXmlStreamAttributes::value(&local_3c,&local_58,local_50,local_4c);
                    QStringRef::toString();
                    FUN_415cd158(&local_58);
                    QXmlStreamReader::readElementText(&local_58,aQStack_7c,0);
                    if (*(int *)(local_60 + 4) == 0) {
                      FUN_414dabe4(&local_3c,"en_US");
                      FUN_414dabfa(&local_50,piStack_38,local_3c);
                      iVar2 = local_50;
                      local_50 = local_60;
                      local_60 = iVar2;
                      FUN_414d7bdc(&local_50);
                    }
                    FUN_415cd21c(param_2 + 8,&local_60,&local_58);
                    FUN_414d7bdc(&local_58);
                    FUN_414d7bdc(&local_60);
                  }
                }
              }
              FUN_414d7bdc(&local_78);
            }
          }
          QXmlStreamReader::~QXmlStreamReader(aQStack_7c);
        }
        QFile::~QFile(aQStack_68);
        FUN_414d7bdc(&local_80);
      }
      if (*(int *)(local_88 + 4) != 0) {
        iVar3 = param_2 + 0x14;
        FUN_414f58b6(iVar3);
        iVar2 = operator==((QString *)
                           (*(int *)(param_2 + 0x14) + 0x10 +
                           *(int *)(*(int *)(param_2 + 0x14) + 8) * 4),(QString *)&local_88);
        if (iVar2 == 0) {
          FUN_415728d4(iVar3,(QString *)&local_88);
          FUN_415629ce(iVar3,(QString *)&local_88);
        }
      }
      FUN_414dac86(&local_70);
      FUN_414d7bdc(auStack_84);
      FUN_414d7bdc((QString *)&local_88);
      FUN_414d7bdc(&local_8c);
    }
    FUN_414dac86((QStandardPaths *)&local_90);
    FUN_414d7bdc(aQStack_94);
  }
  return;
}
