// 功能：构造 QPolygonF 对象。
// 名称：QPolygonF
// 地址：0x41b9a088
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::QPolygonF(QRectF const&) */

QPolygonF * __thiscall QPolygonF::QPolygonF(QPolygonF *this,QRectF *param_1)

{
  QPolygonF *local_18;
  QRectF *local_14;

  *(undefined4 **)this = &QArrayData::shared_null;
  local_18 = this;
  local_14 = param_1;
  FUN_41b853c4(this,5);
  local_18 = *(QPolygonF **)param_1;
  local_14 = *(QRectF **)(param_1 + 4);
  FUN_41b56f48(this,&local_18);
  local_14 = *(QRectF **)(param_1 + 4);
  local_18 = (QPolygonF *)(*(float *)param_1 + *(float *)(param_1 + 8));
  FUN_41b56f48(this,&local_18);
  local_18 = (QPolygonF *)(*(float *)param_1 + *(float *)(param_1 + 8));
  local_14 = (QRectF *)(*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc));
  FUN_41b56f48(this,&local_18);
  local_18 = *(QPolygonF **)param_1;
  local_14 = (QRectF *)(*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc));
  FUN_41b56f48(this,&local_18);
  local_18 = *(QPolygonF **)param_1;
  local_14 = *(QRectF **)(param_1 + 4);
  FUN_41b56f48(this,&local_18);
  return this;
}
