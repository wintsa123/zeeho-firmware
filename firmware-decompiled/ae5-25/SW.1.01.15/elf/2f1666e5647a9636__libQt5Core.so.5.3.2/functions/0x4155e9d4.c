// 功能：实现 operator>>：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、FUN_4155d9ac、FUN_4155fbaa、setStatus，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x4155e9d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(QChar&) */

QTextStream * __thiscall QTextStream::operator>>(QTextStream *this,QChar *param_1)

{
  int iVar1;
  int *piVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar2 = *(int **)(this + 4);
  if ((piVar2[4] == 0) && (*piVar2 == 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x68;
    local_24[5] = '\a';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_18 = "QTextStream& QTextStream::operator>>(QChar&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QTextStream: No device");
  }
  else {
    FUN_4155d9ac(piVar2,0,0,0,1);
    iVar1 = FUN_4155fbaa(piVar2,param_1);
    if (iVar1 == 0) {
      setStatus(this,1);
    }
  }
  return this;
}
