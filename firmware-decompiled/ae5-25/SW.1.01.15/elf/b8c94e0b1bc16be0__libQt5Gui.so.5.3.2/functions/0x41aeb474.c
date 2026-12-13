// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：brush
// 地址：0x41aeb474
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::brush(QPalette::ColorGroup, QPalette::ColorRole) const */

int __thiscall QPalette::brush(QPalette *this,uint param_2,int param_3)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (2 < (int)param_2) {
    if (param_2 == 4) {
      param_2 = (byte)this[4] & 0xf;
    }
    else {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x33;
      local_24[5] = '\x02';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qpalette.cpp";
      local_18 = "const QBrush& QPalette::brush(QPalette::ColorGroup, QPalette::ColorRole) const";
      local_14 = "default";
      QMessageLogger::warning(local_24,"QPalette::brush: Unknown ColorGroup: %d",param_2);
      param_2 = 0;
    }
  }
  return *(int *)this + (param_2 * 0x14 + param_3 + 1) * 4;
}
