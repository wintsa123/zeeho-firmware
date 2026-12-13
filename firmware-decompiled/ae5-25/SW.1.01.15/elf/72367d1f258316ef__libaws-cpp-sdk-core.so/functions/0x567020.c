// 功能：功能未能确认；可见对 aws_hash_table_is_valid、aws_fatal_assert 的调用。
// 名称：aws_hash_table_remove_element
// 地址：0x567020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_table_remove_element(undefined4 *param_1,int param_2)

{
  char cVar1;

  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,699);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("p_value != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,700);
  }
  FUN_00566d22(*param_1,param_2);
  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x2c3);
  }
  return 0;
}
