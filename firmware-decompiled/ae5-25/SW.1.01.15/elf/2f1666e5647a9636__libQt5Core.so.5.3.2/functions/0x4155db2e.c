// 功能：实现 skipWhiteSpace：处理相关业务逻辑；调用 QTextStream::skipWhiteSpace、QMessageLogger::warning、FUN_4155d9ac、FUN_4155fb94，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：skipWhiteSpace
// 地址：0x4155db2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::skipWhiteSpace() */

void __thiscall QTextStream::skipWhiteSpace(QTextStream *this)

{
  int *piVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  piVar1 = *(int **)(this + 4);
  if ((piVar1[4] == 0) && (*piVar1 == 0)) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x53;
    local_1c[5] = '\x04';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_10 = "void QTextStream::skipWhiteSpace()";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QTextStream: No device");
  }
  else {
    FUN_4155d9ac(piVar1,0,0,0,1);
    FUN_4155fb94(piVar1);
  }
  return;
}
