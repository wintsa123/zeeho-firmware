// 功能：实现 values：处理相关业务逻辑；调用 QCommandLineParser::values、FUN_414e5f20、FUN_414e7a48、FUN_414e79c6、FUN_414d5462，使用字符串 "values"，并访问全局量 LAB_414e6370，根据条件分支处理。
// 名称：values
// 地址：0x414e6314
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::values(QString const&) const */

QString * QCommandLineParser::values(QString *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int *in_r1;
  undefined4 *in_r2;
  int iVar3;
  int iVar4;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  FUN_414e5f20(*in_r1,"values");
  iVar3 = *in_r1;
  FUN_414e7a48(iVar3 + 8);
  piVar2 = (int *)FUN_414e79c6(iVar3 + 8);
  iVar3 = *in_r1;
  iVar4 = *piVar2;
  FUN_414e7a48(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == iVar4) {
    local_34 = (undefined *)0x1;
    uStack_30 = 0x30a;
    local_3c = (undefined1 *)*in_r2;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcommandlineparser.cpp"
    ;
    local_28 = "QStringList QCommandLineParser::values(const QString&) const";
    local_24 = "default";
    FUN_414d5462();
    FUN_414d7b6e(&local_38,&local_3c);
    QMessageLogger::warning
              ((char *)&local_34,"QCommandLineParser: option not defined: \"%s\"",
               local_38 + *(int *)(local_38 + 0xc));
    FUN_414d7bbc(&local_38);
    FUN_414d7bdc(&local_3c);
    *(undefined1 **)param_1 = QListData::shared_null;
    return param_1;
  }
  local_40 = *(undefined4 *)(iVar4 + 0xc);
  iVar3 = *in_r1;
  if (*(int *)(*(int *)(iVar3 + 0xc) + 0xc) != 0) {
    piVar2 = (int *)FUN_414e7c9e(iVar3 + 0xc,&local_40,0);
    if (*piVar2 != *(int *)(iVar3 + 0xc)) {
      FUN_414e5ca0(&local_3c,*piVar2 + 0xc);
      goto LAB_414e6370;
    }
  }
  local_3c = QListData::shared_null;
LAB_414e6370:
  if (*(int *)(local_3c + 0xc) == *(int *)(local_3c + 8)) {
    QCommandLineOption::defaultValues();
    if (local_3c != local_38) {
      FUN_414e5ca0(&local_34,&local_38);
      puVar1 = local_3c;
      local_3c = local_34;
      local_34 = puVar1;
      FUN_414dac86(&local_34);
    }
    FUN_414dac86(&local_38);
  }
  FUN_414e5ca0(param_1,&local_3c);
  FUN_414dac86(&local_3c);
  return param_1;
}
