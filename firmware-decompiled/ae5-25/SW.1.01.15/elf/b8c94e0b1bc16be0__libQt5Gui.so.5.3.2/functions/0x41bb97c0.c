// 功能：实现 distanceToLine：处理相关业务逻辑；调用 QVector2D::distanceToLine、dotProduct、length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：distanceToLine
// 地址：0x41bb97c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector2D::distanceToLine(QVector2D const&, QVector2D const&) const */

void __thiscall QVector2D::distanceToLine(QVector2D *this,QVector2D *param_1,QVector2D *param_2)

{
  float fVar1;
  float local_20;
  float local_1c;
  QVector2D *pQStack_18;

  local_20 = *(float *)this - *(float *)param_1;
  local_1c = *(float *)(this + 4) - *(float *)(param_1 + 4);
  pQStack_18 = param_2;
  if (((*(uint *)param_2 & 0x7fffffff) != 0) || ((*(uint *)(param_2 + 4) & 0x7fffffff) != 0)) {
    fVar1 = (float)dotProduct((QVector2D *)&local_20,param_2);
    local_1c = *(float *)(this + 4) - (*(float *)(param_1 + 4) + fVar1 * *(float *)(param_2 + 4));
    local_20 = *(float *)this - (*(float *)param_1 + fVar1 * *(float *)param_2);
  }
  length((QVector2D *)&local_20);
  return;
}
