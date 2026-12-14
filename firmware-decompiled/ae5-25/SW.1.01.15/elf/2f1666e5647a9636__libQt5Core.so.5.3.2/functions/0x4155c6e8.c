// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QProcess::start、FUN_4155c45e、QMessageLogger::warning，使用字符串 "QProcess::start: program not set"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x4155c6e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::start(QFlags<QIODevice::OpenModeFlag>) */

void QProcess::start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;

  if (*(int *)(*(int *)(param_1 + 4) + 0x90) == 0) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x138) + 4) != 0) {
      local_1c = param_2;
      uStack_18 = param_3;
      local_14 = (char *)param_4;
      FUN_4155c45e();
      return;
    }
    param_3 = 1;
    uStack_18 = 0x80e;
    pcVar1 = "QProcess::start: program not set";
  }
  else {
    uStack_18 = 0x80a;
    pcVar1 = "QProcess::start: Process is already running";
  }
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess.cpp";
  local_1c = 1;
  QMessageLogger::warning((char *)&local_1c,pcVar1,param_3,"default",param_1);
  return;
}
