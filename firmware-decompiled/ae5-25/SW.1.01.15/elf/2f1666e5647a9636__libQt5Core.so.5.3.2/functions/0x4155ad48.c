// 功能：QProcess：设置 Program。
// 名称：setProgram
// 地址：0x4155ad48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setProgram(QString const&) */

void QProcess::setProgram(QString *param_1)

{
  QString *in_r1;
  char local_1c [8];
  char *local_14;

  if (*(int *)(*(int *)(param_1 + 4) + 0x90) == 0) {
    QString::operator=((QString *)(*(int *)(param_1 + 4) + 0x138),in_r1);
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x46;
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess.cpp";
    QMessageLogger::warning
              (local_1c,"QProcess::setProgram: Process is already running",1,"default",param_1);
  }
  return;
}
