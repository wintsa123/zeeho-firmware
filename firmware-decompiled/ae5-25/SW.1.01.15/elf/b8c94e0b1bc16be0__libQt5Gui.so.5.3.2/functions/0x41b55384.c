// 功能：实现 populateFontDatabase：处理相关业务逻辑；调用 QPlatformFontDatabase::populateFontDatabase、QFile::exists、QDir::toNativeSeparators、QString::toLocal8Bit_helper、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：populateFontDatabase
// 地址：0x41b55384
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::populateFontDatabase() */

void __thiscall QPlatformFontDatabase::populateFontDatabase(QPlatformFontDatabase *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  QString aQStack_44 [4];
  QDir aQStack_40 [4];
  int local_3c;
  uint *local_38;
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  (**(code **)(*(int *)this + 0x2c))(aQStack_44,this);
  iVar1 = QFile::exists(aQStack_44);
  if (iVar1 == 0) {
    local_34[0] = 1;
    local_34[1] = 0x115;
    local_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qplatformfontdatabase.cpp";
    local_28 = "virtual void QPlatformFontDatabase::populateFontDatabase()";
    local_24 = "default";
    QDir::toNativeSeparators((QString *)&local_3c);
    QString::toLocal8Bit_helper((QChar *)&local_38,*(int *)(local_3c + 0xc) + local_3c);
    QMessageLogger::warning
              ((char *)local_34,
               "QFontDatabase: Cannot find font directory \'%s\' - is Qt installed correctly?",
               local_38[3] + (int)local_38);
    FUN_41adc2cc((QChar *)&local_38);
    FUN_41ad6ade((QString *)&local_3c);
  }
  else {
    QDir::QDir(aQStack_40,aQStack_44);
    local_38 = &QListData::shared_null;
    iVar1 = QString::fromLatin1_helper("*.qpf2",6);
    local_34[0] = iVar1;
    if (*local_38 < 2) {
      FUN_41ad6a76();
      piVar2 = (int *)QListData::append();
      *piVar2 = iVar1;
    }
    else {
      piVar2 = (int *)FUN_41ad6c60((QChar *)&local_38,0x7fffffff,1);
      *piVar2 = local_34[0];
      FUN_41ad6a76(local_34[0]);
    }
    QDir::setNameFilters((QStringList *)aQStack_40);
    FUN_41ad6ade((QString *)local_34);
    iVar1 = FUN_41ad6ab4(local_38);
    if (iVar1 == 0) {
      FUN_41b54dd8(local_38);
    }
    QDir::refresh();
    for (iVar1 = 0; iVar3 = QDir::count(), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      QDir::operator[]((int)&local_38);
      QDir::absoluteFilePath((QString *)local_34);
      QString::toLocal8Bit_helper((QChar *)&local_3c,*(int *)(local_34[0] + 0xc) + local_34[0]);
      FUN_41ad6ade((QString *)local_34);
      FUN_41ad6ade((QChar *)&local_38);
      FUN_41b55534((QChar *)&local_38,(QChar *)&local_3c);
      QFile::QFile((QFile *)local_34,(QString *)&local_38);
      FUN_41ad6ade((QChar *)&local_38);
      iVar3 = QFile::open((QString *)local_34,1);
      if (iVar3 != 0) {
        QIODevice::readAll();
        puVar4 = operator_new(4);
        *puVar4 = local_38;
        FUN_41ad6a76();
        registerQPF2Font((QByteArray *)&local_38,puVar4);
        FUN_41adc2cc((QChar *)&local_38);
      }
      QFile::~QFile((QFile *)local_34);
      FUN_41adc2cc((QChar *)&local_3c);
    }
    QDir::~QDir(aQStack_40);
  }
  FUN_41ad6ade(aQStack_44);
  return;
}
