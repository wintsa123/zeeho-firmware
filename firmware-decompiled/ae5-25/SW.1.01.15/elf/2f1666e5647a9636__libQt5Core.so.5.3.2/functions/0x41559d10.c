// 功能：QLockFile：移除 StaleLockFile。
// 名称：removeStaleLockFile
// 地址：0x41559d10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::removeStaleLockFile() */

undefined4 QLockFile::removeStaleLockFile(void)

{
  int *in_r0;
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;

  if (*(char *)(*in_r0 + 0x10) == '\0') {
    uVar1 = FUN_41578258();
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'H';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qlockfile.cpp";
    QMessageLogger::warning
              (local_1c,"removeStaleLockFile can only be called when not holding the lock");
    uVar1 = 0;
  }
  return uVar1;
}
