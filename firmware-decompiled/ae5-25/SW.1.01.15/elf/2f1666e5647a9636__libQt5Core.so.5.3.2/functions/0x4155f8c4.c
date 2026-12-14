// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、realNumberNotation、numberFlags、FUN_4150212e，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4155f8c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(double) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,double param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  piVar4 = *(int **)(this + 4);
  if ((piVar4[4] == 0) && (*piVar4 == 0)) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = 'W';
    local_34[5] = '\t';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_28 = "QTextStream& QTextStream::operator<<(double)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QTextStream: No device");
  }
  else {
    iVar1 = realNumberNotation(this);
    if (iVar1 == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
      if (iVar1 != 2) {
        uVar3 = 1;
      }
    }
    uVar2 = numberFlags(this);
    if ((uVar2 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x80;
    }
    iVar1 = numberFlags(this);
    if (iVar1 << 0x1d < 0) {
      uVar2 = uVar2 | 0x10;
    }
    iVar1 = numberFlags(this);
    if (iVar1 << 0x1c < 0) {
      uVar2 = uVar2 | 0x100;
    }
    iVar1 = numberFlags(this);
    if (iVar1 << 0x1b < 0) {
      uVar2 = uVar2 | 0x40;
    }
    iVar1 = numberFlags(this);
    if (iVar1 << 0x1e < 0) {
      uVar2 = uVar2 | 1;
    }
    FUN_4150212e(piVar4 + 0x26);
    FUN_414fe4dc(SUB84(param_1,0),local_34,*(undefined4 *)piVar4[0x26],piVar4[0x1e],uVar3,0xffffffff
                 ,uVar2);
    FUN_4155fc00(piVar4,local_34,1);
    FUN_414d7bdc(local_34);
  }
  return this;
}
