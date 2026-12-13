// 功能：构造 QCoreApplicationPrivate 对象。
// 名称：QCoreApplicationPrivate
// 地址：0x4159a5a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::QCoreApplicationPrivate(int&, char**, unsigned int) */

QCoreApplicationPrivate * __thiscall
QCoreApplicationPrivate::QCoreApplicationPrivate
          (QCoreApplicationPrivate *this,int *param_1,char **param_2,uint param_3)

{
  __uid_t _Var1;
  __uid_t _Var2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  app_compile_version = param_3 & 0xffffff;
  *(undefined4 *)(this + 0x40) = 0;
  *(int **)(this + 0x44) = param_1;
  *(undefined ***)this = &PTR__QCoreApplicationPrivate_41787a4c;
  *(char ***)(this + 0x48) = param_2;
  *(undefined1 **)(this + 0x4c) = QListData::shared_null;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x58) = 0;
  this[0x5a] = (QCoreApplicationPrivate)0x0;
  *(undefined1 **)(this + 0x54) = QArrayData::shared_null;
  *(undefined1 **)(this + 0x5c) = QArrayData::shared_null;
  if ((*param_1 == 0) || (param_2 == (char **)0x0)) {
    *param_1 = 0;
    *(undefined **)(this + 0x48) = &DAT_4178303c;
  }
  is_app_closing = 0;
  if (setuidAllowed == '\0') {
    _Var1 = geteuid();
    _Var2 = getuid();
    if (_Var1 != _Var2) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x58;
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
      ;
      local_20 = "QCoreApplicationPrivate::QCoreApplicationPrivate(int&, char**, uint)";
      local_1c = "default";
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                (local_2c,
                 "FATAL: The application binary appears to be running setuid, this is a security hole."
                );
    }
  }
  DAT_4178d878 = QThread::currentThreadId();
  iVar3 = QThread::currentThread();
  if (theMainThread != iVar3) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x4f;
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
    ;
    local_20 = "QCoreApplicationPrivate::QCoreApplicationPrivate(int&, char**, uint)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"WARNING: QApplication was not created in the main() thread.");
  }
  return this;
}
