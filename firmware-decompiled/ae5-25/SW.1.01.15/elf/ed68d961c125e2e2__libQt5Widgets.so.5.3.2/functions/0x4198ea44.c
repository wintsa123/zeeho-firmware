// 功能：功能未能确认；可见对 QAbstractTransitionPrivate::QAbstractTransitionPrivate、QPainterPath::QPainterPath 的调用。
// 名称：FUN_4198ea44
// 地址：0x4198ea44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransitionPrivate * FUN_4198ea44(QAbstractTransitionPrivate *param_1)

{
  QAbstractTransitionPrivate::QAbstractTransitionPrivate(param_1);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined ***)param_1 = &PTR_FUN_4198ebd0_1_41a2fc20;
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return param_1;
}
