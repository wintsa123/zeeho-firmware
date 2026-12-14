// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e79c6、QCommandLineParserPrivate::aliases、FUN_414d5462、FUN_414d7b6e、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414e5fea
// 地址：0x414e5fea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e5fea(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 local_34;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar1 = (int *)FUN_414e79c6(param_2 + 8,param_3,0);
  if (*(int *)(param_2 + 8) == *piVar1) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '|';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_34 = *param_3;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcommandlineparser.cpp"
    ;
    local_20 = "QStringList QCommandLineParserPrivate::aliases(const QString&) const";
    local_1c = "default";
    FUN_414d5462();
    FUN_414d7b6e(&local_30,&local_34);
    QMessageLogger::warning
              (local_2c,"QCommandLineParser: option not defined: \"%s\"",
               *(int *)(local_30 + 0xc) + local_30);
    FUN_414d7bbc(&local_30);
    FUN_414d7bdc(&local_34);
    *param_1 = QListData::shared_null;
  }
  else {
    QCommandLineOption::names();
  }
  return param_1;
}
