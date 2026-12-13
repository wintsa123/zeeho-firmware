// 功能：功能未能确认；可见对 aws_fatal_assert、aws_hash_table_clean_up 的调用。
// 名称：FUN_0054d16c
// 地址：0x54d16c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054d16c(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scope",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0xd9);
  }
  aws_hash_table_clean_up(param_1);
  FUN_0054c58a(param_1 + 4);
  return;
}
