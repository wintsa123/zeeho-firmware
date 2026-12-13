// 功能：功能未能确认。
// 名称：EC_POINT_method_of
// 地址：0x1fe820
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_METHOD * EC_POINT_method_of(EC_POINT *point)

{
  return *(EC_METHOD **)point;
}
