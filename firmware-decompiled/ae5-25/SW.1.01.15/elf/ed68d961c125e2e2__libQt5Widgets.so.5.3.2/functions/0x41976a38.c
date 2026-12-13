// 功能：QGraphicsRotation：设置 Axis。
// 名称：setAxis
// 地址：0x41976a38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::setAxis(Qt::Axis) */

void __thiscall QGraphicsRotation::setAxis(QGraphicsRotation *this,int param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (param_2 == 1) {
    local_c = 0;
    local_14 = 0;
    local_10 = 0x3f800000;
  }
  else if (param_2 == 2) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0x3f800000;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    local_14 = 0x3f800000;
    local_c = 0;
    local_10 = 0;
  }
  setAxis(this,(QVector3D *)&local_14);
  return;
}
