// 功能：实现 ensureVisible：处理相关业务逻辑；调用 QScroller::ensureVisible，操作全局量 LAB_41860c94，返回处理结果。
// 名称：ensureVisible
// 地址：0x4198ba6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::ensureVisible(QRectF const&, float, float) */

void QScroller::ensureVisible(QRectF *param_1,float param_2,float param_3)

{
  undefined4 in_r1;

  (*(code *)&LAB_41860c94)(param_1,in_r1,1000);
  return;
}
