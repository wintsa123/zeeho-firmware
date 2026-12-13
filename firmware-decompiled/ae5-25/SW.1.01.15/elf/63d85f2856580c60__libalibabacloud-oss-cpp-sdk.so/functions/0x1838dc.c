// 功能：释放对象存储空间（operator_delete）。
// 名称：FUN_001838dc
// 地址：0x1838dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001838dc(undefined4 param_1,void *param_2)

{
  operator_delete(param_2);
  return;
}
