// 功能：实现 EC_POINT_method_of：处理相关业务逻辑；返回处理结果。
// 名称：EC_POINT_method_of
// 地址：0xc9c64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_METHOD * EC_POINT_method_of(EC_POINT *point)

{
  return *(EC_METHOD **)point;
}
