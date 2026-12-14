// 功能：解析端点错误规则：读取 error 表达式并构造错误规则数据；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005510c4
// 地址：0x5510c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005510c4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_1c;
  undefined4 uStack_18;
  int *local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x296);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x297);
  }
  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("data_rule",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x298);
  }
  iVar1 = aws_json_value_is_string(param_2);
  if (iVar1 != 0) {
    *param_3 = 0;
    aws_json_value_get_string(param_2,param_3 + 2);
    return 0;
  }
  iVar1 = FUN_0054fda4(param_2,&local_1c);
  if (iVar1 == 0) {
    if (local_1c != 0) {
      *param_3 = 4;
      param_3[2] = local_1c;
      param_3[3] = uStack_18;
      return 0;
    }
    *param_3 = 5;
    iVar1 = FUN_00550154(param_1,param_2,param_3 + 2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  aws_endpoints_rule_data_error_clean_up(param_3);
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c02), 1 < uVar2)
     ) {
    (**(code **)*local_14)(local_14,2,0x3c02,"Failed to parse error rule.");
  }
  uVar3 = FUN_0054f090(0x3c04);
  return uVar3;
}
