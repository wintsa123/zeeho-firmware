// 功能：从 aws_string 创建拥有所有权的端点游标；入参 param_1、param_2，主要调用 aws_byte_cursor_from_string，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_owning_cursor_from_string
// 地址：0x555b66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_endpoints_owning_cursor_from_string(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_1c;
  undefined4 uStack_18;

  aws_byte_cursor_from_string(&local_1c,param_2);
  *param_1 = local_1c;
  param_1[1] = uStack_18;
  param_1[2] = param_2;
  return param_1;
}
