// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、QString::QString、FUN_4155fc00、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4155ee48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(char) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,char param_1)

{
  int *piVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar1 = *(int **)(this + 4);
  if ((piVar1[4] == 0) && (*piVar1 == 0)) {
    local_24 = 1;
    uStack_20 = 0x8cf;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_18 = "QTextStream& QTextStream::operator<<(char)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QTextStream: No device");
  }
  else {
    QString::QString((QString *)&local_24,(int)param_1);
    FUN_4155fc00(piVar1,(QString *)&local_24,0);
    FUN_414d7bdc((QString *)&local_24);
  }
  return this;
}
