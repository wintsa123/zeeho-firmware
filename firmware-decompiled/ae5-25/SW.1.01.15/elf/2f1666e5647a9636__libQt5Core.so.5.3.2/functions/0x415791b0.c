// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415783fe、FUN_4157852c、qt_create_pipe、__errno_location、qt_error_string，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：FUN_415791b0
// 地址：0x415791b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415791b0(int *param_1)

{
  int iVar1;
  int local_34;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*param_1 != -1) {
    FUN_415783fe();
  }
  if (param_1[1] != -1) {
    FUN_415783fe();
  }
  iVar1 = FUN_4157852c(param_1,0);
  if (iVar1 != 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'j';
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess_unix.cpp";
    local_20 = "int qt_create_pipe(int*)";
    local_1c = "default";
    __errno_location();
    qt_error_string((int)&local_34);
    QString::toLocal8Bit_helper
              ((QString *)&local_30,(QChar *)(*(int *)(local_34 + 0xc) + local_34),
               *(int *)(local_34 + 4));
    QMessageLogger::warning
              (local_2c,"QProcessPrivate::createPipe: Cannot create pipe %p: %s",param_1,
               local_30 + *(int *)(local_30 + 0xc));
    FUN_414d7bbc((QString *)&local_30);
    FUN_414d7bdc(&local_34);
  }
  return iVar1;
}
