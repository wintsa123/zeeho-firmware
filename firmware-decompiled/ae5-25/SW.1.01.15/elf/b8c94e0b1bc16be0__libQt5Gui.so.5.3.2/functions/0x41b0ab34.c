// 功能：QFont：设置 Stretch。
// 名称：setStretch
// 地址：0x41b0ab34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setStretch(int) */

void __thiscall QFont::setStretch(QFont *this,int param_1)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 - 1U < 4000) {
    if ((-1 < *(int *)(this + 4) << 0x15) ||
       (param_1 != (*(ushort *)(*(int *)this + 0x1c) & 0x3fff) >> 2)) {
      detach(this);
      *(ushort *)(*(int *)this + 0x1c) =
           *(ushort *)(*(int *)this + 0x1c) & 0xc003 | (ushort)((param_1 & 0xfffU) << 2);
      *(uint *)(this + 4) = *(uint *)(this + 4) | 0x400;
    }
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x1b;
    local_24[5] = '\x05';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfont.cpp";
    local_18 = "void QFont::setStretch(int)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QFont::setStretch: Parameter \'%d\' out of range",param_1);
  }
  return;
}
