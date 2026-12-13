// 功能：QTextStream：设置 RealNumberPrecision。
// 名称：setRealNumberPrecision
// 地址：0x4155d3b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setRealNumberPrecision(int) */

void __thiscall QTextStream::setRealNumberPrecision(QTextStream *this,int param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = *(int *)(this + 4);
  if (param_1 < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x4c;
    local_1c[5] = '\x05';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_10 = "void QTextStream::setRealNumberPrecision(int)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QTextStream::setRealNumberPrecision: Invalid precision (%d)");
    *(undefined4 *)(iVar1 + 0x78) = 6;
  }
  else {
    *(int *)(iVar1 + 0x78) = param_1;
  }
  return;
}
