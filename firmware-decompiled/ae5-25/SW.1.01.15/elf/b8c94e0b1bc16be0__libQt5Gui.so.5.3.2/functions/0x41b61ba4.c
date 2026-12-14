// 功能：实现 fromHsvF：处理相关业务逻辑；调用 QColor::fromHsvF、invalidate、FUN_41ad8038、QColor、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：fromHsvF
// 地址：0x41b61ba4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromHsvF(float, float, float, float) */

QColor * __thiscall
QColor::fromHsvF(QColor *this,float param_1,float param_2,float param_3,float param_4)

{
  undefined2 uVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;

  if ((((((0.0 <= param_1) && (param_1 <= 1.0)) || (param_1 == -1.0)) &&
       ((0.0 <= param_2 && (param_2 <= 1.0)))) &&
      ((0.0 <= param_3 && ((param_3 <= 1.0 && (0.0 <= param_4)))))) && (param_4 <= 1.0)) {
    invalidate((QColor *)&local_3c);
    local_3c = 2;
    uVar1 = FUN_41ad8038(param_4 * 65535.0);
    local_38 = CONCAT22(local_38._2_2_,uVar1);
    if (param_1 == -1.0) {
      uVar1 = 0xffff;
    }
    else {
      uVar1 = FUN_41ad8038(param_1 * 36000.0);
    }
    local_38 = CONCAT22(uVar1,(undefined2)local_38);
    uVar1 = FUN_41ad8038(param_2 * 65535.0);
    local_34 = (char *)CONCAT22(local_34._2_2_,uVar1);
    uVar1 = FUN_41ad8038(param_3 * 65535.0);
    local_30 = (char *)((uint)local_30._2_2_ << 0x10);
    local_34 = (char *)CONCAT22(uVar1,(undefined2)local_34);
    QColor(this,(QColor *)&local_3c);
    return this;
  }
  local_3c = 1;
  local_38 = 0x7ba;
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
  local_30 = "static QColor QColor::fromHsvF(qreal, qreal, qreal, qreal)";
  local_2c = "default";
  QMessageLogger::warning((char *)&local_3c,"QColor::fromHsvF: HSV parameters out of range");
  invalidate(this);
  return this;
}
