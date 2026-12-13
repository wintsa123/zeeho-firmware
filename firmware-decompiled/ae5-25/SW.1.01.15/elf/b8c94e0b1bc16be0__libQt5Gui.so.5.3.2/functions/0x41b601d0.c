// 功能：QColor：设置 AlphaF。
// 名称：setAlphaF
// 地址：0x41b601d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setAlphaF(float) */

void __thiscall QColor::setAlphaF(QColor *this,float param_1)

{
  undefined2 uVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x19';
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_18 = "void QColor::setAlphaF(qreal)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"\"QColor::setAlphaF\": invalid value %g",SUB84((double)param_1,0),
               (int)((ulonglong)(double)param_1 >> 0x20));
    if (1.0 <= param_1) {
      param_1 = 1.0;
    }
    else if (param_1 <= 0.0) {
      param_1 = 0.0;
    }
  }
  uVar1 = FUN_41ad8038(param_1 * 65535.0);
  *(undefined2 *)(this + 4) = uVar1;
  return;
}
