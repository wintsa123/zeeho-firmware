// 功能：功能未能确认；可见对 hash_table_state_is_valid、aws_fatal_assert 的调用。
// 名称：FUN_00566268
// 地址：0x566268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00566268(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;

  cVar1 = hash_table_state_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x51);
  }
  uVar2 = param_2 - (param_1 + 0x30) >> 4;
  if ((*(uint *)(param_1 + 0x14) <= uVar2) ||
     (cVar1 = hash_table_state_is_valid(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("index < map->size && hash_table_state_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x53);
  }
  return uVar2;
}
