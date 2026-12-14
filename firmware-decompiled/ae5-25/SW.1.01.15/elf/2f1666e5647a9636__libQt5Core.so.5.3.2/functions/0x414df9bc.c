// 功能：实现 requestInterruption：处理相关业务逻辑；调用 QThread::requestInterruption、FUN_414de02c、QMessageLogger::warning、FUN_414df644，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：requestInterruption
// 地址：0x414df9bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::requestInterruption() */

void __thiscall QThread::requestInterruption(QThread *this)

{
  int iVar1;
  undefined1 auStack_30 [4];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = *(int *)(this + 4);
  FUN_414de02c(auStack_30,iVar1 + 0x40);
  if (((*(char *)(iVar1 + 0x48) != '\0') && (*(char *)(iVar1 + 0x49) == '\0')) &&
     (*(char *)(iVar1 + 0x4a) == '\0')) {
    if (QCoreApplicationPrivate::theMainThread == this) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = ';';
      local_2c[5] = '\x03';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread.cpp";
      local_20 = "void QThread::requestInterruption()";
      local_1c = "default";
      QMessageLogger::warning
                (local_2c,"QThread::requestInterruption has no effect on the main thread");
    }
    else {
      *(undefined1 *)(iVar1 + 0x4b) = 1;
    }
  }
  FUN_414df644(auStack_30);
  return;
}
