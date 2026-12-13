// 功能：功能未能确认；可见对 aws_fatal_assert、aws_array_list_deep_clean_up 的调用。
// 名称：aws_endpoints_expr_clean_up
// 地址：0x5540a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_expr_clean_up(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00635840,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0x9a);
  }
  switch(*param_1) {
  case 0:
  case 1:
  case 2:
  case 4:
    break;
  case 3:
    aws_array_list_deep_clean_up(param_1 + 2,0x553d51);
    break;
  case 5:
    aws_endpoints_function_clean_up(param_1 + 2);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("false",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_types_impl.c"
                     ,0xa9);
  }
  memset(param_1,0,0x20);
  return;
}
