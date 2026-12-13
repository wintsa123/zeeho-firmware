// 功能：功能未能确认；可见对 QMessageLogger::warning、applicationFilePath 的调用。
// 名称：applicationDirPath
// 地址：0x4159ab70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationDirPath() */

QCoreApplication * __thiscall QCoreApplication::applicationDirPath(QCoreApplication *this)

{
  undefined4 uVar1;
  int iVar2;
  QCoreApplication aQStack_34 [4];
  QFileInfo aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (self == 0) {
    local_2c = 1;
    uStack_28 = 0x7bc;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
    ;
    local_20 = "static QString QCoreApplication::applicationDirPath()";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,
               "QCoreApplication::applicationDirPath: Please instantiate the QApplication object first"
              );
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    iVar2 = *(int *)(self + 4);
    if (*(undefined1 **)(iVar2 + 0x54) == QArrayData::shared_null) {
      applicationFilePath(aQStack_34);
      QFileInfo::QFileInfo(aQStack_30,(QString *)aQStack_34);
      QFileInfo::path();
      uVar1 = *(undefined4 *)(iVar2 + 0x54);
      *(undefined4 *)(iVar2 + 0x54) = local_2c;
      local_2c = uVar1;
      FUN_414d7bdc(&local_2c);
      QFileInfo::~QFileInfo(aQStack_30);
      FUN_414d7bdc(aQStack_34);
    }
    *(undefined4 *)this = *(undefined4 *)(iVar2 + 0x54);
    FUN_414d5462();
  }
  return this;
}
