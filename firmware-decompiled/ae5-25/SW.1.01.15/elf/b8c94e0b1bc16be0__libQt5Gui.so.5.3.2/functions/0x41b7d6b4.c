// 功能：实现 fill：处理相关业务逻辑；调用 QBlitterPaintEngine::fill、FUN_41b7e00a、QRasterPaintEngine::fill，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fill
// 地址：0x41b7d6b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::fill(QVectorPath const&, QBrush const&) */

void QBlitterPaintEngine::fill(QVectorPath *param_1,QBrush *param_2)

{
  QBrush *in_r2;
  float *pfVar1;
  QVectorPath *local_20;
  QBrush *local_1c;
  float local_18;
  float local_14;

  if ((*(uint *)(param_2 + 0xc) & 0x1f) == 0x11) {
    pfVar1 = *(float **)(param_2 + 4);
    local_20 = (QVectorPath *)*pfVar1;
    local_1c = (QBrush *)pfVar1[1];
    local_18 = pfVar1[4] - (float)local_20;
    local_14 = pfVar1[5] - (float)local_1c;
    (**(code **)(*(int *)param_1 + 0x98))(param_1,&local_20);
  }
  else {
    local_20 = param_1;
    local_1c = param_2;
    FUN_41b7e00a(*(undefined4 *)(param_1 + 0x10));
    QRasterPaintEngine::fill((QRasterPaintEngine *)param_1,(QVectorPath *)param_2,in_r2);
  }
  return;
}
