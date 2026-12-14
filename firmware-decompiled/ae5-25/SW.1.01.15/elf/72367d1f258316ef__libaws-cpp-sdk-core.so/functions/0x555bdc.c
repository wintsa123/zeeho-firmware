// 功能：创建不拥有内存的端点游标；入参 param_1、param_2、param_3，返回处理结果。
// 名称：aws_endpoints_non_owning_cursor_create
// 地址：0x555bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_endpoints_non_owning_cursor_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  return param_1;
}
