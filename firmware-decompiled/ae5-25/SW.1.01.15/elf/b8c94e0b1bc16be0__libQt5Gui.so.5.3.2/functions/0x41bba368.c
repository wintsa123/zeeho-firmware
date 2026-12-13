// 功能：功能未能确认；可见对 QQuaternion::slerp、QQuaternion::operator_cast_to_QVariant 的调用。
// 名称：FUN_41bba368
// 地址：0x41bba368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QQuaternion *
FUN_41bba368(float param_1,QQuaternion *param_2,QQuaternion *param_3,QQuaternion *param_4)

{
  QQuaternion::slerp(param_3,param_4,param_1);
  QQuaternion::operator_cast_to_QVariant(param_2);
  return param_2;
}
