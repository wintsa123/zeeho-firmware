// 功能：读取 AWS_* 环境变量并转换为 aws_string，未设置时返回空；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054bfc4
// 地址：0x54bfc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0054bfc4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;

  if ((param_2 == (undefined4 *)0x0) || (param_2[1] == 0)) {
    local_c = 0;
    iVar1 = aws_get_environment_value(param_1,param_3,&local_c);
    if ((iVar1 != 0) || (local_c == 0)) {
      local_c = aws_string_new_from_string(param_1,param_4);
    }
  }
  else {
    local_c = aws_string_new_from_array(param_1,param_2[1],*param_2);
  }
  return local_c;
}
