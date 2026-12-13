// 功能：功能未能确认；可见对 aws_fatal_assert、aws_hash_table_is_valid 的调用。
// 名称：FUN_0056737c
// 地址：0x56737c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056737c(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_c;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x312);
  }
  cVar1 = aws_hash_table_is_valid(*param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(iter->map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x313);
  }
  local_c = param_2;
  while( true ) {
    if ((uint)param_1[4] <= local_c) {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = param_1[4];
      param_1[5] = 0;
      cVar1 = aws_hash_iter_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                         ,0x325);
      }
      return;
    }
    puVar3 = (undefined4 *)((local_c + 3) * 0x10 + *(int *)*param_1);
    if (puVar3[3] != 0 || puVar3[2] != 0) break;
    local_c = local_c + 1;
  }
  uVar2 = puVar3[1];
  param_1[1] = *puVar3;
  param_1[2] = uVar2;
  param_1[3] = local_c;
  param_1[5] = 2;
  return;
}
