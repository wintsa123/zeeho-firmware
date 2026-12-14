// 功能：取出端点参数的默认布尔值；入参 param_1、param_2，主要调用 FUN_0054f090，并更新 p1+0xc、p1+0x1c 指针对应字段，返回布尔判断结果。
// 名称：aws_endpoints_parameter_get_default_boolean
// 地址：0x54f8f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_parameter_get_default_boolean(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x42);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_bool",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x43);
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    *param_2 = param_1 + 0x1c;
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
    uVar1 = FUN_0054f090(0x22);
  }
  return uVar1;
}
