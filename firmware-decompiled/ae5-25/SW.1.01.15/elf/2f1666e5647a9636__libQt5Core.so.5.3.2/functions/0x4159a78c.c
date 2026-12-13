// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：arguments
// 地址：0x4159a78c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4159a804) */
/* QCoreApplication::arguments() */

QCoreApplication * __thiscall QCoreApplication::arguments(QCoreApplication *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined1 **)this = QListData::shared_null;
  if (self == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 't';
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
    ;
    local_20 = "static QStringList QCoreApplication::arguments()";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,
               "QCoreApplication::arguments: Please instantiate the QApplication object first");
  }
  else {
    iVar3 = *(int *)(*(int *)(self + 4) + 0x48);
    iVar2 = **(int **)(*(int *)(self + 4) + 0x44);
    if ((int)0 < iVar2) {
      FUN_4155cec6();
    }
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      FUN_414dac1c(local_2c,*(undefined4 *)(iVar3 + iVar1 * 4),0xffffffff);
      FUN_414dc9cc(this,local_2c);
      FUN_414d7bdc(local_2c);
    }
  }
  return this;
}
