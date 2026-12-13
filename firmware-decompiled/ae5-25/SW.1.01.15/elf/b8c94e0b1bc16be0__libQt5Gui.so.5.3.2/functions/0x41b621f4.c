// 功能：QColor：设置 RgbF。
// 名称：setRgbF
// 地址：0x41b621f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setRgbF(float, float, float, float) */

void __thiscall
QColor::setRgbF(QColor *this,float param_1,float param_2,float param_3,float param_4)

{
  undefined2 uVar1;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (((((param_1 < 0.0) || (1.0 < param_1)) || (param_2 < 0.0)) ||
      ((1.0 < param_2 || (param_3 < 0.0)))) ||
     ((1.0 < param_3 || ((param_4 < 0.0 || (1.0 < param_4)))))) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x6f;
    local_2c[5] = '\x03';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_20 = "void QColor::setRgbF(qreal, qreal, qreal, qreal)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QColor::setRgbF: RGB parameters out of range");
    invalidate(this);
  }
  else {
    *(undefined4 *)this = 1;
    uVar1 = FUN_41ad8038(param_4 * 65535.0);
    *(undefined2 *)(this + 4) = uVar1;
    uVar1 = FUN_41ad8038(param_1 * 65535.0);
    *(undefined2 *)(this + 6) = uVar1;
    uVar1 = FUN_41ad8038(param_2 * 65535.0);
    *(undefined2 *)(this + 8) = uVar1;
    uVar1 = FUN_41ad8038(param_3 * 65535.0);
    *(undefined2 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 10) = uVar1;
  }
  return;
}
