// 功能：功能未能确认。
// 名称：EC_METHOD_get_field_type
// 地址：0x1fde30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_METHOD_get_field_type(EC_METHOD *meth)

{
  return *(int *)(meth + 4);
}
