// 功能：实现 fromHslF：处理相关业务逻辑；调用 QColor::fromHslF、QMessageLogger::warning、invalidate、FUN_41ad8038、QColor，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b61ea4，根据条件分支处理。
// 名称：fromHslF
// 地址：0x41b61da0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::fromHslF(float, float, float, float) */

QColor * __thiscall
QColor::fromHslF(QColor *this,float param_1,float param_2,float param_3,float param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;

  if ((((((param_1 < 0.0) || (1.0 < param_1)) && (param_1 != -1.0)) ||
       ((param_2 < 0.0 || (1.0 < param_2)))) ||
      ((param_3 < 0.0 || ((1.0 < param_3 || (param_4 < 0.0)))))) || (1.0 < param_4)) {
    local_3c = 1;
    local_38 = 0x7fa;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qcolor.cpp";
    local_30 = "static QColor QColor::fromHslF(qreal, qreal, qreal, qreal)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QColor::fromHsvF: HSV parameters out of range");
    invalidate(this);
    return this;
  }
  invalidate((QColor *)&local_3c);
  local_3c = 4;
  uVar1 = FUN_41ad8038(param_4 * 65535.0);
  local_38 = CONCAT22(local_38._2_2_,uVar1);
  if (param_1 == -1.0) {
    uVar1 = 0xffff;
  }
  else {
    sVar2 = FUN_41ad8038(param_1 * 36000.0);
    if (sVar2 != -0x7360) {
      local_38 = CONCAT22(sVar2,(undefined2)local_38);
      goto LAB_41b61ea4;
    }
    uVar1 = 0;
  }
  local_38 = CONCAT22(uVar1,(undefined2)local_38);
LAB_41b61ea4:
  uVar1 = FUN_41ad8038(param_2 * 65535.0);
  local_34 = (char *)CONCAT22(local_34._2_2_,uVar1);
  uVar1 = FUN_41ad8038(param_3 * 65535.0);
  local_30 = (char *)((uint)local_30._2_2_ << 0x10);
  local_34 = (char *)CONCAT22(uVar1,(undefined2)local_34);
  QColor(this,(QColor *)&local_3c);
  return this;
}
