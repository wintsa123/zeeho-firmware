// 功能：实现 operator>>：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、QByteArray::clear、FUN_4155d9ac、FUN_4155fb94，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x4155dcdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(QByteArray&) */

QTextStream * __thiscall QTextStream::operator>>(QTextStream *this,QByteArray *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int local_38;
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  piVar4 = *(int **)(this + 4);
  if ((piVar4[4] == 0) && (*piVar4 == 0)) {
    local_34[0] = 1;
    local_34[1] = 0x853;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_28 = "QTextStream& QTextStream::operator>>(QByteArray&)";
    local_24 = "default";
    QMessageLogger::warning((char *)local_34,"QTextStream: No device");
  }
  else {
    QByteArray::clear(param_1);
    FUN_4155d9ac(piVar4,0,0,0,1);
    iVar3 = 0;
    FUN_4155fb94(piVar4);
    iVar1 = FUN_4155d9ac(piVar4,&local_38,local_34,0,0);
    if (iVar1 == 0) {
      setStatus(this,1);
    }
    else {
      while (iVar3 < local_34[0]) {
        uVar2 = *(ushort *)(local_38 + iVar3 * 2);
        iVar3 = iVar3 + 1;
        if (0xff < uVar2) {
          uVar2 = 0;
        }
        QByteArray::append(param_1,(char)uVar2);
      }
      FUN_4155fb94(piVar4);
    }
  }
  return this;
}
