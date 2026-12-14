// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、strlen、QString::fromUtf8_helper、FUN_4155fc00，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x4155ef88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(QByteArray const&) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,QByteArray *param_1)

{
  int iVar1;
  char *__s;
  int *piVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar2 = *(int **)(this + 4);
  if ((piVar2[4] == 0) && (*piVar2 == 0)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x60;
    local_2c[5] = '\t';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_20 = "QTextStream& QTextStream::operator<<(const QByteArray&)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QTextStream: No device");
  }
  else {
    iVar1 = *(int *)param_1;
    __s = (char *)(iVar1 + *(int *)(iVar1 + 0xc));
    if ((__s != (char *)0x0) && (*(int *)(iVar1 + 4) == -1)) {
      strlen(__s);
    }
    QString::fromUtf8_helper(local_2c,(int)__s);
    FUN_4155fc00(piVar2,local_2c,0);
    FUN_414d7bdc(local_2c);
  }
  return this;
}
