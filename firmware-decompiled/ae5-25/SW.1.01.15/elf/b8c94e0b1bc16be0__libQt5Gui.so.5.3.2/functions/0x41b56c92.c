// 功能：实现 toPolygon：处理相关业务逻辑；调用 QBezier::toPolygon、FUN_41b56f48、addToPolygon，返回处理结果。
// 名称：toPolygon
// 地址：0x41b56c92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::toPolygon(float) const */

void QBezier::toPolygon(float param_1)

{
  QPolygonF *in_r0;
  QBezier *in_r1;

  *(undefined4 **)in_r0 = &QArrayData::shared_null;
  FUN_41b56f48();
  addToPolygon(in_r1,in_r0,param_1);
  return;
}
