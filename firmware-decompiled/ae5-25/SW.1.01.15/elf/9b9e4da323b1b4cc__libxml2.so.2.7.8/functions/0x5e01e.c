// 功能：功能未能确认；可见对 NAN 的调用。
// 名称：xmlXPathCastNumberToBoolean
// 地址：0x5e01e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlXPathCastNumberToBoolean(void)

{
  double in_d0;

  if (NAN(in_d0)) {
    return false;
  }
  return in_d0 != 0.0;
}
