// 功能：实现 operator>>：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、FUN_4155e634、atEnd、setStatus，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：operator>>
// 地址：0x4155e954
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(double&) */

QTextStream * __thiscall QTextStream::operator>>(QTextStream *this,double *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  piVar3 = *(int **)(this + 4);
  if ((piVar3[4] == 0) && (*piVar3 == 0)) {
    local_28 = 1;
    uStack_24 = 0x82a;
    local_20 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_1c = "QTextStream& QTextStream::operator>>(double&)";
    local_18 = "default";
    QMessageLogger::warning((char *)&local_28,"QTextStream: No device");
  }
  else {
    iVar1 = FUN_4155e634(piVar3,&local_28);
    if (iVar1 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      iVar1 = atEnd(this);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
      setStatus(this,uVar2);
    }
    else {
      *(undefined4 *)param_1 = local_28;
      *(undefined4 *)((int)param_1 + 4) = uStack_24;
    }
  }
  return this;
}
