// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_endpoints_parameters_get_is_required
// 地址：0x54f968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_endpoints_parameters_get_is_required(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x4f);
  }
  return *(undefined1 *)(param_1 + 0x24);
}
