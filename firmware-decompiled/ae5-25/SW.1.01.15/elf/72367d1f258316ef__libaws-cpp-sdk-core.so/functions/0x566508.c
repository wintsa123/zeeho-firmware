// 功能：清理哈希表：断言指针非空及状态有效，调用 clear 释放所有键值，再用状态内分配器释放内部状态结构并把表的状态指针置空，最后断言为空。
// 名称：aws_hash_table_clean_up
// 地址：0x566508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_table_clean_up(int *param_1)

{
  char cVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("map != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0xf8);
  }
  if ((*param_1 != 0) && (cVar1 = aws_hash_table_is_valid(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("map->p_impl == ((void *)0) || aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0xf9);
  }
  if (*param_1 != 0) {
    aws_hash_table_clear(param_1);
    aws_mem_release(*(undefined4 *)(*param_1 + 0x10),*param_1);
    *param_1 = 0;
    if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("map->p_impl == ((void *)0)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x108);
    }
  }
  return;
}
