// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0019f368
// 地址：0x19f368
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019f368(_Any_data *param_1,undefined4 param_2)

{
  void *pvVar1;

  FUN_0019f3aa(param_2);
  pvVar1 = (void *)std::_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
