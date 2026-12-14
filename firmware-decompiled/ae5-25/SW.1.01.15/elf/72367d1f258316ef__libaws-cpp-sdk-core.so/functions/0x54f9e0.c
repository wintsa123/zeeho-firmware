// 功能：返回端点参数是否已弃用；入参 param_1，返回单字节标志/状态。
// 名称：aws_endpoints_parameters_get_is_deprecated
// 地址：0x54f9e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_endpoints_parameters_get_is_deprecated(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x59);
  }
  return *(undefined1 *)(param_1 + 0x30);
}
