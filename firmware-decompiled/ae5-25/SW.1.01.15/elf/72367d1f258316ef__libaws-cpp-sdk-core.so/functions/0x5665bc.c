// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_hash_table_swap
// 地址：0x5665bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_table_swap(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("a != b",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x10c);
  }
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}
