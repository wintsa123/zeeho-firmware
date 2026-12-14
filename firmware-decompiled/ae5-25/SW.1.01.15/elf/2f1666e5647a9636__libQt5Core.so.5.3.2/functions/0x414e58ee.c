// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5d04、QCommandLineOptionPrivate::setNames、QMessageLogger::warning、FUN_414e5ca0、FUN_414dac86，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414e59ac，根据条件分支处理。
// 名称：FUN_414e58ee
// 地址：0x414e58ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e58ee(int param_1,int *param_2)

{
  short sVar1;
  QString *pQVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *local_48;
  int local_44;
  int local_40;
  QString *local_3c;
  QString *local_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_48 = QListData::shared_null;
  FUN_414e5d04(&local_48,*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8));
  if (*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x33;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcommandlineoption.cpp"
    ;
    local_28 = "void QCommandLineOptionPrivate::setNames(const QStringList&)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QCommandLineOption: Options must have at least one name");
  }
  FUN_414e5ca0(&local_44,param_2);
  local_3c = (QString *)(local_44 + 0x10 + *(int *)(local_44 + 8) * 4);
  local_38 = (QString *)(local_44 + 0x10 + *(int *)(local_44 + 0xc) * 4);
  do {
    pQVar2 = local_3c;
    local_40 = 1;
    if (local_3c == local_38) {
      FUN_414dac86(&local_44);
      puVar5 = *(undefined1 **)(param_1 + 4);
      *(undefined1 **)(param_1 + 4) = local_48;
      local_48 = puVar5;
      FUN_414dac86(&local_48);
      return;
    }
    local_40 = 1;
    do {
      iVar4 = *(int *)pQVar2;
      if (*(int *)(iVar4 + 4) == 0) {
        local_34[4] = -0x30;
        local_34[5] = '\0';
        local_34[6] = '\0';
        local_34[7] = '\0';
        pcVar3 = "QCommandLineOption: Option names cannot be empty";
LAB_414e59ac:
        local_24 = "default";
        local_28 = "void QCommandLineOptionPrivate::setNames(const QStringList&)";
        local_2c =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcommandlineoption.cpp"
        ;
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        QMessageLogger::warning(local_34,pcVar3);
      }
      else {
        sVar1 = *(short *)(iVar4 + *(int *)(iVar4 + 0xc));
        if (sVar1 == 0x2d) {
          local_34[4] = -0x2c;
          local_34[5] = '\0';
          local_34[6] = '\0';
          local_34[7] = '\0';
          pcVar3 = "QCommandLineOption: Option names cannot start with a \'-\'";
          goto LAB_414e59ac;
        }
        if (sVar1 == 0x2f) {
          local_34[4] = -0x2a;
          local_34[5] = '\0';
          local_34[6] = '\0';
          local_34[7] = '\0';
          pcVar3 = "QCommandLineOption: Option names cannot start with a \'/\'";
          goto LAB_414e59ac;
        }
        iVar4 = QString::indexOf(pQVar2,0x3d,0);
        if (iVar4 != -1) {
          pcVar3 = "QCommandLineOption: Option names cannot contain a \'=\'";
          local_34[4] = -0x28;
          local_34[5] = '\0';
          local_34[6] = '\0';
          local_34[7] = '\0';
          goto LAB_414e59ac;
        }
        FUN_414dc9cc(&local_48,pQVar2);
      }
      local_40 = local_40 + -1;
    } while (local_40 != 0);
    local_3c = local_3c + 4;
  } while( true );
}
