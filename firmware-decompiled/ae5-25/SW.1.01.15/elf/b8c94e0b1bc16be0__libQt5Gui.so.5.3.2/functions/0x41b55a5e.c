// 功能：实现 mapBy：处理相关业务逻辑；调用 QBezier::mapBy、QTransform::map、fromPoints，返回处理结果。
// 名称：mapBy
// 地址：0x41b55a5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::mapBy(QTransform const&) const */

QTransform * QBezier::mapBy(QTransform *param_1)

{
  undefined4 *in_r1;
  QTransform *in_r2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;

  local_4c = in_r1[1];
  local_50 = *in_r1;
  local_48 = QTransform::map(in_r2,(QPointF *)&local_50);
  local_3c = in_r1[3];
  local_40 = in_r1[2];
  local_38 = QTransform::map(in_r2,(QPointF *)&local_40);
  local_2c = in_r1[5];
  local_30 = in_r1[4];
  local_28 = QTransform::map(in_r2,(QPointF *)&local_30);
  local_1c = in_r1[7];
  local_20 = in_r1[6];
  local_18 = QTransform::map(in_r2,(QPointF *)&local_20);
  fromPoints((QBezier *)param_1,(QPointF *)&local_48,(QPointF *)&local_38,(QPointF *)&local_28,
             (QPointF *)&local_18);
  return param_1;
}
