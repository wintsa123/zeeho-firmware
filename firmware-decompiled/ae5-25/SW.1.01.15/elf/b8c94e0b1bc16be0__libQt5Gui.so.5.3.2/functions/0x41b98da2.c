// 功能：QPen：设置 宽度。
// 名称：setWidth
// 地址：0x41b98da2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setWidth(int) */

void __thiscall QPen::setWidth(QPen *this,int param_1)

{
  uint in_fpscr;
  float fVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 < 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x79;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpen.cpp";
    local_18 = "void QPen::setWidth(int)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QPen::setWidth: Setting a pen width with a negative value is not defined");
  }
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar1 != *(float *)(*(int *)this + 4)) {
    detach(this);
    *(float *)(*(int *)this + 4) = fVar1;
  }
  return;
}
