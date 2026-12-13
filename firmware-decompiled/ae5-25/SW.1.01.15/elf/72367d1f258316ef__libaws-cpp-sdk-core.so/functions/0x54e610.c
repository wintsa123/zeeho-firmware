// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_from_buf 的调用。
// 名称：aws_endpoints_resolved_endpoint_get_error
// 地址：0x54e610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_resolved_endpoint_get_error(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolved_endpoint",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x352);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_error",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x353);
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    aws_byte_cursor_from_buf(&local_20,param_1 + 0x14);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0054c208(0x22);
  }
  return uVar1;
}
