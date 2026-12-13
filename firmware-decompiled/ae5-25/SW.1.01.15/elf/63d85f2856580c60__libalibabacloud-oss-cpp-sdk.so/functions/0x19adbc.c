// 功能：释放对象存储空间（operator_delete）。
// 名称：FUN_0019adbc
// 地址：0x19adbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019adbc(undefined4 param_1,void *param_2)

{
  operator_delete(param_2);
  return;
}
