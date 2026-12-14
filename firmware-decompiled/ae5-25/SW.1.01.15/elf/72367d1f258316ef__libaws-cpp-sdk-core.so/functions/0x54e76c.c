// 功能：增加端点规则引擎引用计数；入参 param_1，主要调用 aws_ref_count_acquire，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_rule_engine_acquire
// 地址：0x54e76c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_endpoints_rule_engine_acquire(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rule_engine",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,899);
  }
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 4);
  }
  return param_1;
}
