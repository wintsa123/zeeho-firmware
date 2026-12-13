// 功能：功能未能确认；可见对 aws_hash_iter_is_valid、aws_fatal_assert 的调用。
// 名称：aws_hash_iter_next
// 地址：0x567640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_iter_next(int param_1)

{
  char cVar1;

  cVar1 = aws_hash_iter_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x34e);
  }
  FUN_0056737c(param_1,*(int *)(param_1 + 0xc) + 1);
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x14) != 2)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter->status == AWS_HASH_ITER_STATUS_DONE || iter->status == AWS_HASH_ITER_STATUS_READY_FOR_USE"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x357);
  }
  cVar1 = aws_hash_iter_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x35a);
  }
  return;
}
