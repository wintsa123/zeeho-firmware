// 功能：清理一条端点规则：释放条件、表达式与结果树；入参 param_1，主要调用 aws_array_list_deep_clean_up、aws_endpoints_rule_data_tree_clean_up、aws_endpoints_rule_data_endpoint_clean_up、aws_endpoints_rule_data_error_clean_up，并更新 p1+0x1c、p1+0x20 指针对应字段，返回无返回值。
// 名称：aws_endpoints_rule_clean_up
// 地址：0x553e88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_rule_clean_up(void *param_1)

{
  uint uVar1;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_0063580c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x5c);
  }
  aws_array_list_deep_clean_up(param_1,0x553d1d);
  uVar1 = *(uint *)((int)param_1 + 0x1c);
  if (uVar1 == 2) {
    aws_endpoints_rule_data_tree_clean_up((int)param_1 + 0x20);
  }
  else {
    if (2 < uVar1) {
LAB_00553ef0:
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("false",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                       ,0x6b);
    }
    if (uVar1 == 0) {
      aws_endpoints_rule_data_endpoint_clean_up((int)param_1 + 0x20);
    }
    else {
      if (uVar1 != 1) goto LAB_00553ef0;
      aws_endpoints_rule_data_error_clean_up((int)param_1 + 0x20);
    }
  }
  memset(param_1,0,0x60);
  return;
}
