// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、FUN_4155f3e4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4155f850
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(void const*) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,void *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar1 = *(int **)(this + 4);
  if ((piVar1[4] == 0) && (*piVar1 == 0)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x3d;
    local_2c[5] = '\t';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_20 = "QTextStream& QTextStream::operator<<(const void*)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QTextStream: No device");
  }
  else {
    uVar2 = piVar1[0x24];
    iVar3 = piVar1[0x1f];
    piVar1[0x1f] = 0x10;
    piVar1[0x24] = uVar2 | 1;
    FUN_4155f3e4(piVar1,param_1,param_1,0,0);
    piVar1[0x1f] = iVar3;
    piVar1[0x24] = uVar2;
  }
  return this;
}
