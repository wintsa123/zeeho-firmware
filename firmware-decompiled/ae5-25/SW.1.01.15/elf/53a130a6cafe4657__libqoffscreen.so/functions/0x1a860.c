// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::exists、QBasicFontDatabase::populateFontDatabase、FUN_00019cc2、FUN_0001ad74、QMessageLogger::fatal，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a860
// 地址：0x1a860
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001a860(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_58;
  QDir aQStack_54 [4];
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  (**(code **)(*param_1 + 0x2c))((QString *)&local_58,param_1);
  iVar1 = QFile::exists((QString *)&local_58);
  if (iVar1 == 0) {
    local_3c = 1;
    uStack_38 = 99;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/fontdatabases/basic/qbasicfontdatabase.cpp"
    ;
    local_44 = local_58;
    local_30 = "virtual void QBasicFontDatabase::populateFontDatabase()";
    local_2c = "default";
    FUN_00019cc2();
    FUN_0001ad74(&local_40,&local_44);
    QMessageLogger::fatal
              ((char *)&local_3c,
               "QFontDatabase: Cannot find font directory %s - is Qt installed correctly?",
               (int)local_40 + local_40[3]);
  }
  QDir::QDir(aQStack_54,(QString *)&local_58);
  local_50 = &QListData::shared_null;
  local_4c = QString::fromLatin1_helper("*.ttf",5);
  FUN_0001aee8(&local_50,&local_4c);
  local_48 = QString::fromLatin1_helper("*.ttc",5);
  FUN_0001aee8(&local_50,&local_48);
  local_44 = QString::fromLatin1_helper("*.pfa",5);
  FUN_0001aee8(&local_50,&local_44);
  local_40 = (undefined4 *)QString::fromLatin1_helper("*.pfb",5);
  FUN_0001aee8(&local_50,&local_40);
  local_3c = QString::fromLatin1_helper("*.otf",5);
  FUN_0001aee8(&local_50,(QString *)&local_3c);
  QDir::setNameFilters((QStringList *)aQStack_54);
  FUN_0001adaa((QString *)&local_3c);
  FUN_0001adaa(&local_40);
  FUN_0001adaa(&local_44);
  FUN_0001adaa(&local_48);
  FUN_0001adaa(&local_4c);
  FUN_0001ae34(&local_50);
  QDir::refresh();
  for (iVar1 = 0; iVar2 = QDir::count(), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    QDir::operator[]((int)&local_40);
    QDir::absoluteFilePath((QString *)&local_3c);
    FUN_0001ad60(&local_44,(QString *)&local_3c);
    FUN_0001adaa((QString *)&local_3c);
    FUN_0001adaa(&local_40);
    local_40 = &QArrayData::shared_null;
    FUN_0001a598((QString *)&local_3c,&local_40,&local_44,0);
    FUN_0001ae34((QString *)&local_3c);
    FUN_0001ad46(&local_40);
    FUN_0001ad46(&local_44);
  }
  QDir::~QDir(aQStack_54);
  FUN_0001adaa((QString *)&local_58);
  return;
}
