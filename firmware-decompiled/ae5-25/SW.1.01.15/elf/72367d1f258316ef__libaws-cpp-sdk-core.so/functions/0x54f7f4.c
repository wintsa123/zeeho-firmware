// 功能：返回端点参数的 JSON 类型；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_parameter_get_type
// 地址：0x54f7f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_parameter_get_type(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x27);
  }
  return *(undefined4 *)(param_1 + 0xc);
}
