// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、FUN_4155f3e4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4155f78c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(long long) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,longlong param_1)

{
  int *piVar1;
  uint uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = (uint)((ulonglong)param_1 >> 0x20);
  piVar1 = *(int **)(this + 4);
  if ((piVar1[4] == 0) && (*piVar1 == 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '-';
    local_24[5] = '\t';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_18 = "QTextStream& QTextStream::operator<<(qlonglong)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QTextStream: No device");
  }
  else {
    if (param_1 < 0) {
      param_1 = CONCAT44(-uVar2 - (uint)((int)param_1 != 0),-(int)param_1);
    }
    uVar2 = uVar2 >> 0x1f;
    FUN_4155f3e4(piVar1,uVar2,(int)param_1,(int)((ulonglong)param_1 >> 0x20),uVar2);
  }
  return this;
}
