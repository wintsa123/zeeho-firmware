// 功能：实现 sourceBoundingRect：处理相关业务逻辑；调用 QGraphicsEffect::sourceBoundingRect、QGraphicsEffectSource::boundingRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sourceBoundingRect
// 地址：0x4198ecc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::sourceBoundingRect(Qt::CoordinateSystem) const */

void QGraphicsEffect::sourceBoundingRect(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x40) == 0) {
    return;
  }
  QGraphicsEffectSource::boundingRect();
  return;
}
