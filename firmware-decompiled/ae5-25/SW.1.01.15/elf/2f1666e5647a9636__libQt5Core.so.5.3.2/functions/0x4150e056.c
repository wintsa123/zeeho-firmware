// 功能：功能未能确认；可见对 toDouble、qIsInf 的调用。
// 名称：toFloat
// 地址：0x4150e056
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toFloat(bool*) const */

float __thiscall QStringRef::toFloat(QStringRef *this,bool *param_1)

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
