// 功能：功能未能确认。
// 名称：EC_GROUP_method_of
// 地址：0x1fde2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_METHOD * EC_GROUP_method_of(EC_GROUP *group)

{
  return *(EC_METHOD **)group;
}
