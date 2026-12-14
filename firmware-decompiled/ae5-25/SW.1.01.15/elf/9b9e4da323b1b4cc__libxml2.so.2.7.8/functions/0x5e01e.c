// 功能：实现 xmlXPathCastNumberToBoolean：处理相关业务逻辑；调用 NAN，根据条件分支处理，返回处理结果。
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
