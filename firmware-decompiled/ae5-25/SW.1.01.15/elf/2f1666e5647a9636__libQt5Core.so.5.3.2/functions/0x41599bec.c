// 功能：功能未能确认；可见对 QMessageLogger::warning、QCoreApplicationPrivate::notify_helper 的调用。
// 名称：notify
// 地址：0x41599bec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::notify(QObject*, QEvent*) */

uint __thiscall QCoreApplication::notify(QCoreApplication *this,QObject *param_1,QEvent *param_2)

{
  uint uVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = (uint)QCoreApplicationPrivate::is_app_closing;
  if (uVar1 == 0) {
    if (param_1 == (QObject *)0x0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x23;
      local_24[5] = '\x03';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
      ;
      local_18 = "virtual bool QCoreApplication::notify(QObject*, QEvent*)";
      local_14 = "default";
      QMessageLogger::warning(local_24,"QCoreApplication::notify: Unexpected null receiver");
      uVar1 = 1;
    }
    else if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x1f)) {
      uVar1 = QCoreApplicationPrivate::notify_helper
                        (*(QCoreApplicationPrivate **)(this + 4),param_1,param_2);
    }
  }
  return uVar1;
}
