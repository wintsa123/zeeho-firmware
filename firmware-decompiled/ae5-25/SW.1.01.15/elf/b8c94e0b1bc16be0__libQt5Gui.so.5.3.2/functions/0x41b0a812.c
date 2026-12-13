// 功能：QFont：设置 PointSize。
// 名称：setPointSize
// 地址：0x41b0a812
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setPointSize(int) */

void __thiscall QFont::setPointSize(QFont *this,int param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 < 1) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x2d;
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfont.cpp";
    local_18 = "void QFont::setPointSize(int)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QFont::setPointSize: Point size <= 0 (%d), must be greater than 0");
  }
  else {
    fVar2 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    if (((*(uint *)(this + 4) & 2) == 0) || (*(float *)(*(int *)this + 0x10) != fVar2)) {
      detach(this);
      iVar1 = *(int *)this;
      *(float *)(iVar1 + 0x10) = fVar2;
      *(undefined4 *)(iVar1 + 0x14) = 0xbf800000;
      *(uint *)(this + 4) = *(uint *)(this + 4) | 2;
    }
  }
  return;
}
