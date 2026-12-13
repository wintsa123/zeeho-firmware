// 功能：功能未能确认；可见对 aws_hash_iter_is_valid、aws_fatal_assert 的调用。
// 名称：aws_hash_iter_done
// 地址：0x567538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_hash_iter_done(int param_1)

{
  char cVar1;
  bool bVar2;

  cVar1 = aws_hash_iter_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x338);
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x14) != 2)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter->status == AWS_HASH_ITER_STATUS_DONE || iter->status == AWS_HASH_ITER_STATUS_READY_FOR_USE"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x339);
  }
  bVar2 = *(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x10);
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x14) != 2)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter->status == AWS_HASH_ITER_STATUS_DONE || iter->status == AWS_HASH_ITER_STATUS_READY_FOR_USE"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x343);
  }
  if (bVar2 != (*(int *)(param_1 + 0x14) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rval == (iter->status == AWS_HASH_ITER_STATUS_DONE)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x346);
  }
  cVar1 = aws_hash_iter_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x349);
  }
  return bVar2;
}
