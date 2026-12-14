// 功能：实现 EC_METHOD_get_field_type：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_METHOD_get_field_type
// 地址：0x1fde30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_METHOD_get_field_type(EC_METHOD *meth)

{
  return *(int *)(meth + 4);
}
