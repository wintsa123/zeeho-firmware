// 功能：移动哈希表内部状态：断言源、目标非空且不同、源状态有效、目标当前为空，然后把源的状态指针转移到目标并将源清零，最后校验目标有效。
// 名称：aws_hash_table_move
// 地址：0x566608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_table_move(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x113);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("from != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x114);
  }
  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to != from",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x115);
  }
  cVar1 = aws_hash_table_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(from)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x116);
  }
  *param_1 = *param_2;
  memset(param_2,0,4);
  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x11a);
  }
  return;
}
