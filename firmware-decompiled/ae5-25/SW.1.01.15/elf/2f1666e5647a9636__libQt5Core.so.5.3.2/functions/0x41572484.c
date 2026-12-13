// 功能：QFileSystemWatcher：添加 Paths。
// 名称：addPaths
// 地址：0x41572484
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::addPaths(QStringList const&) */

QStringList * QFileSystemWatcher::addPaths(QStringList *param_1)

{
  int in_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_54;
  QString aQStack_50 [4];
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int *piStack_40;
  char local_3c [4];
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar3 = *(int *)(in_r1 + 4);
  FUN_414e5ca0(&local_54);
  FUN_415729f4(&local_48,&local_54);
  while( true ) {
    if (local_44 == (int *)(*local_48 + 0x10 + *(int *)(*local_48 + 0xc) * 4)) break;
    piVar2 = local_44 + 1;
    piStack_40 = local_44;
    iVar1 = *local_44;
    local_44 = piVar2;
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_41572992(&local_48);
    }
  }
  if (*(int *)(local_54 + 0xc) == *(int *)(local_54 + 8)) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_38 = (char *)0x12d;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfilesystemwatcher.cpp"
    ;
    local_30 = "QStringList QFileSystemWatcher::addPaths(const QStringList&)";
    local_2c = "default";
    QMessageLogger::warning(local_3c,"QFileSystemWatcher::addPaths: list is empty");
    *(undefined1 **)param_1 = QListData::shared_null;
    goto LAB_41572510;
  }
  QObject::objectName();
  local_3c[0] = '\x1a';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_38 = "_qt_autotest_force_engine_";
  iVar1 = QString::startsWith(auStack_4c,0x1a,"_qt_autotest_force_engine_",1);
  FUN_414d7bdc(auStack_4c);
  if (iVar1 == 0) {
    piVar2 = *(int **)(iVar3 + 0x40);
    if (piVar2 == (int *)0x0) {
      FUN_41572104(*(undefined4 *)(in_r1 + 4));
      piVar2 = *(int **)(iVar3 + 0x44);
      goto LAB_41572562;
    }
LAB_41572566:
    (**(code **)(*piVar2 + 0x30))(local_3c,piVar2,&local_54,iVar3 + 0x48,iVar3 + 0x4c);
    FUN_41552960(&local_54,local_3c);
    FUN_414dac86(local_3c);
  }
  else {
    QObject::objectName();
    QString::mid((int)aQStack_50,(int)local_3c);
    FUN_414d7bdc(local_3c);
    local_3c[0] = '\x06';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_38 = "poller";
    iVar1 = QString::operator==(aQStack_50,6,"poller");
    if (iVar1 == 0) {
      local_3c[0] = '\x06';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_38 = "native";
      iVar1 = QString::operator==(aQStack_50,6,"native");
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        local_3c[0] = '\x01';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        local_38 = (char *)0x144;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfilesystemwatcher.cpp"
        ;
        local_30 = "QStringList QFileSystemWatcher::addPaths(const QStringList&)";
        local_2c = "default";
        QMessageLogger::debug();
        FUN_414f55f2(auStack_4c,
                     "QFileSystemWatcher: skipping polling engine, using only native engine");
        FUN_414fc978(auStack_4c);
        piVar2 = *(int **)(iVar3 + 0x40);
      }
    }
    else {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_38 = (char *)0x140;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfilesystemwatcher.cpp"
      ;
      local_30 = "QStringList QFileSystemWatcher::addPaths(const QStringList&)";
      local_2c = "default";
      QMessageLogger::debug();
      FUN_414f55f2(auStack_4c,
                   "QFileSystemWatcher: skipping native engine, using only polling engine");
      FUN_414fc978(auStack_4c);
      FUN_41572104(*(undefined4 *)(in_r1 + 4));
      piVar2 = *(int **)(iVar3 + 0x44);
    }
    FUN_414d7bdc(aQStack_50);
LAB_41572562:
    if (piVar2 != (int *)0x0) goto LAB_41572566;
  }
  FUN_414e5ca0(param_1,&local_54);
LAB_41572510:
  FUN_41572874(&local_48);
  FUN_414dac86(&local_54);
  return param_1;
}
