// 功能：QColor：设置 Alpha。
// 名称：setAlpha
// 地址：0x41b60160
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setAlpha(int) */

void __thiscall QColor::setAlpha(QColor *this,int param_1)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (0xff < (uint)param_1) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x04';
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_18 = "void QColor::setAlpha(int)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"\"QColor::setAlpha\": invalid value %d",param_1);
    if (param_1 < 0xff) {
      param_1 = 0;
    }
    else {
      param_1 = 0xff;
    }
  }
  *(short *)(this + 4) = (short)param_1 + (short)(param_1 << 8);
  return;
}
