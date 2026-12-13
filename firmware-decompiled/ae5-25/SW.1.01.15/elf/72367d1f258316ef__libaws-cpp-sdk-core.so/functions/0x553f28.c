// 功能：功能未能确认；可见对 aws_fatal_assert、aws_endpoints_expr_clean_up 的调用。
// 名称：aws_endpoints_rule_data_endpoint_clean_up
// 地址：0x553f28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_rule_data_endpoint_clean_up(void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rule_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x72);
  }
  aws_endpoints_expr_clean_up((int)param_1 + 8);
  aws_byte_buf_clean_up((int)param_1 + 0x28);
  aws_hash_table_clean_up((int)param_1 + 0x38);
  memset(param_1,0,0x40);
  return;
}
