// 功能：功能未能确认；可见对 aws_byte_cursor_from_string 的调用。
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
