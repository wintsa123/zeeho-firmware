// 功能：比较两个哈希表是否相等：校验两表及值比较回调，先比较条目总数，再遍历其中一个表按键查找另一方并用值比较回调核对，返回比较结果。
// 名称：aws_hash_table_eq
// 地址：0x56715e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_table_eq(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1c;
  undefined4 *local_18;
  uint local_14;

  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x2e5);
  }
  cVar1 = aws_hash_table_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x2e6);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value_eq != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x2e7);
  }
  iVar2 = aws_hash_table_get_entry_count(param_1);
  iVar3 = aws_hash_table_get_entry_count(param_2);
  if (iVar2 == iVar3) {
    for (local_14 = 0; local_14 < *(uint *)(*param_1 + 0x14); local_14 = local_14 + 1) {
      local_18 = (undefined4 *)((local_14 + 3) * 0x10 + *param_1);
      if (local_18[3] != 0 || local_18[2] != 0) {
        local_1c = 0;
        aws_hash_table_find(param_2,*local_18,&local_1c);
        if (local_1c == 0) {
          cVar1 = aws_hash_table_is_valid(param_1);
          if ((cVar1 != '\x01') || (cVar1 = aws_hash_table_is_valid(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_hash_table_is_valid(a) && aws_hash_table_is_valid(b)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                             ,0x2fe);
          }
          return 0;
        }
        cVar1 = FUN_005661ac(param_3,local_18[1],*(undefined4 *)(local_1c + 4));
        if (cVar1 != '\x01') {
          cVar1 = aws_hash_table_is_valid(param_1);
          if ((cVar1 != '\x01') || (cVar1 = aws_hash_table_is_valid(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_hash_table_is_valid(a) && aws_hash_table_is_valid(b)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                             ,0x302);
          }
          return 0;
        }
      }
    }
    cVar1 = aws_hash_table_is_valid(param_1);
    if ((cVar1 != '\x01') || (cVar1 = aws_hash_table_is_valid(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_hash_table_is_valid(a) && aws_hash_table_is_valid(b)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x305);
    }
    uVar4 = 1;
  }
  else {
    cVar1 = aws_hash_table_is_valid(param_1);
    if ((cVar1 != '\x01') || (cVar1 = aws_hash_table_is_valid(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_hash_table_is_valid(a) && aws_hash_table_is_valid(b)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x2ea);
    }
    uVar4 = 0;
  }
  return uVar4;
}
