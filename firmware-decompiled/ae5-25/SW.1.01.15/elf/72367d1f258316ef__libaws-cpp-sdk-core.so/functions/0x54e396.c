// 功能：AWS sendpointsresolvedendpoint 新建；入参 param_1，主要调用 aws_mem_calloc、aws_ref_count_init，返回状态码（0 成功、-1 失败等）（日志/常量 "allocator"）。
// 名称：s_endpoints_resolved_endpoint_new
// 地址：0x54e396
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * s_endpoints_resolved_endpoint_new(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x309);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x38);
  *piVar1 = param_1;
  aws_ref_count_init(piVar1 + 1,piVar1,0x54e335);
  return piVar1;
}
