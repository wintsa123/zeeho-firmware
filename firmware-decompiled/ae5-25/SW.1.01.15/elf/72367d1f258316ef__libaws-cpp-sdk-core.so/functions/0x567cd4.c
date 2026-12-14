// 功能：aws_string 键相等回调：校验两个字符串有效，调用 aws_string_eq 比较内容，返回是否相等。
// 名称：aws_hash_callback_string_eq
// 地址：0x567cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_hash_callback_string_eq(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;

  cVar1 = FUN_005648cc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3ee);
  }
  cVar1 = FUN_005648cc(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3ef);
  }
  uVar2 = aws_string_eq(param_1,param_2);
  cVar1 = FUN_005648cc(param_1);
  if ((cVar1 != '\x01') || (cVar1 = FUN_005648cc(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(a) && aws_string_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3f1);
  }
  return uVar2;
}
