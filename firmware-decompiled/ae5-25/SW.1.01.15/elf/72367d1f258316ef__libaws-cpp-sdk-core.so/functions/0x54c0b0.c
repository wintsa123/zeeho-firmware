// 功能：功能未能确认；可见对 aws_get_environment_value、aws_string_new_from_string 的调用。
// 名称：aws_get_profile_name
// 地址：0x54c0b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_get_profile_name(undefined4 param_1,undefined4 *param_2)

{
  int local_c;

  local_c = 0;
  if ((param_2 == (undefined4 *)0x0) || (param_2[1] == 0)) {
    aws_get_environment_value(param_1,DAT_006878dc,&local_c);
    if (local_c == 0) {
      local_c = aws_string_new_from_string(param_1,DAT_006878b8);
    }
  }
  else {
    local_c = aws_string_new_from_array(param_1,param_2[1],*param_2);
  }
  return local_c;
}
