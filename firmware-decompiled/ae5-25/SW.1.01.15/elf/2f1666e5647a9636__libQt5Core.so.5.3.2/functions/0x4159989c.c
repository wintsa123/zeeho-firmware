// 功能：QCoreApplicationPrivate：检查 Instance。
// 名称：checkInstance
// 地址：0x4159989c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::checkInstance(char const*) */

bool QCoreApplicationPrivate::checkInstance(char *param_1)

{
  bool bVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  bVar1 = QCoreApplication::self != 0;
  if (!bVar1) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x4f;
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
    ;
    local_10 = "static bool QCoreApplicationPrivate::checkInstance(const char*)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QApplication::%s: Please instantiate the QApplication object first",param_1
              );
  }
  return bVar1;
}
