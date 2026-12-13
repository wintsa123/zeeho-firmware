// 功能：功能未能确认；可见对 QMessageLogger::warning、filePath 的调用。
// 名称：rmpath
// 地址：0x41550d98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::rmpath(QString const&) const */

undefined4 __thiscall QDir::rmpath(QDir *this,QString *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QString aQStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x46;
    local_24[5] = '\x05';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qdir.cpp";
    local_18 = "bool QDir::rmpath(const QString&) const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QDir::rmpath: Empty or null file name");
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)this;
    filePath(aQStack_28);
    piVar1 = *(int **)(iVar3 + 0x1c);
    if (piVar1 == (int *)0x0) {
      FUN_41573570(local_24,aQStack_28);
      uVar2 = FUN_415772c4(local_24,1);
      FUN_4154ead6(local_24);
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,aQStack_28,1);
    }
    FUN_414d7bdc(aQStack_28);
  }
  return uVar2;
}
