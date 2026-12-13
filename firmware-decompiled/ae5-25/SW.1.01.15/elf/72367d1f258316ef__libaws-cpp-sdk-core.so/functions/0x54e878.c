// 功能：将调用转交给 aws_string_destroy。
// 名称：FUN_0054e878
// 地址：0x54e878
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054e878(undefined4 *param_1)

{
  aws_string_destroy(*param_1);
  return;
}
