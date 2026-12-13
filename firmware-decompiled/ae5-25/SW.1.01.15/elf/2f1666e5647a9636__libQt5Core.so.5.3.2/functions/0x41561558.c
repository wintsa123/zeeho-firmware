// 功能：QResource：添加 SearchPath。
// 名称：addSearchPath
// 地址：0x41561558
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::addSearchPath(QString const&) */

void QResource::addSearchPath(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QByteArray aQStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = QString::startsWith(param_1,0x2f,1);
  if (iVar1 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '3';
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qresource.cpp";
    local_18 = "static void QResource::addSearchPath(const QString&)";
    local_14 = "default";
    FUN_414dc7d4(aQStack_28,param_1);
    uVar2 = QByteArray::data(aQStack_28);
    QMessageLogger::warning
              (local_24,
               "QResource::addResourceSearchPath: Search paths must be absolute (start with /) [%s]"
               ,uVar2);
    FUN_414d7bbc(aQStack_28);
  }
  else {
    uVar2 = FUN_41560d0e();
    FUN_414de02c(local_24,uVar2);
    uVar2 = FUN_41560c0e();
    FUN_415629ce(uVar2,param_1);
    FUN_41560bfa(local_24);
  }
  return;
}
