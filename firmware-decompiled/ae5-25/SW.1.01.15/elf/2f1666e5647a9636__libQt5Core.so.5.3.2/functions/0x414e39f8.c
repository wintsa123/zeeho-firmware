// 功能：实现 toFloat：处理相关业务逻辑；调用 QByteArray::toFloat、toDouble、qIsInf、ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toFloat
// 地址：0x414e39f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toFloat(bool*) const */

float __thiscall QByteArray::toFloat(QByteArray *this,bool *param_1)

{
  int extraout_r0;
  double dVar1;

  dVar1 = (double)toDouble(this,param_1);
  qIsInf(dVar1);
  if ((extraout_r0 == 0) && (3.4028234663852886e+38 < ABS(dVar1))) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    return 0.0;
  }
  return (float)dVar1;
}
