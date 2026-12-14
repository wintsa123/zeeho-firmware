// 功能：交换两个哈希表的内部状态指针：断言两者不是同一对象，交换各自保存的状态指针。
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
