// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_endpoints_parameter_get_documentation
// 地址：0x54f9a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_endpoints_parameter_get_documentation(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x54);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x2c);
  *param_1 = *(undefined4 *)(param_2 + 0x28);
  param_1[1] = uVar1;
  return param_1;
}
