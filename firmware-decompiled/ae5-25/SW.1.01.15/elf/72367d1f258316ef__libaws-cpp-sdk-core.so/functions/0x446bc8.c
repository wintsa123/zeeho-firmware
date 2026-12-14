// 功能：用名称游标数组初始化哈希表：根据忽略大小写标志选择哈希与比较函数，创建表并为区间内每个名称分配索引记录后插入
// 名称：FUN_00446bc8
// 地址：0x446bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00446bc8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 char param_6)

{
  code *pcVar1;
  code *pcVar2;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;

  if (param_6 == '\0') {
    pcVar1 = aws_hash_byte_cursor_ptr;
    pcVar2 = aws_byte_cursor_eq;
  }
  else {
    pcVar1 = aws_hash_byte_cursor_ptr_ignore_case;
    pcVar2 = aws_byte_cursor_eq_ignore_case;
  }
  local_10 = aws_hash_table_init(param_1,param_2,param_5 - param_4,pcVar1,pcVar2,0,0x446ba9);
  if (local_10 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b0238,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/http.c"
                     ,0xd7);
  }
  local_c = param_4;
  while( true ) {
    local_10 = 0;
    if (param_5 <= local_c) {
      return;
    }
    local_18 = 0;
    local_14 = (undefined4 *)aws_mem_calloc(param_2,1,8);
    if (local_14 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("enum_value",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/http.c"
                       ,0xdc);
    }
    *local_14 = param_2;
    local_14[1] = local_c;
    if (*(int *)(local_c * 8 + param_3 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("str_array[i].ptr && \"Missing enum string\"",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/http.c"
                       ,0xe0);
    }
    local_10 = aws_hash_table_put(param_1,param_3 + local_c * 8,local_14,&local_18);
    if ((local_10 != 0) || (local_18 == 0)) break;
    local_c = local_c + 1;
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert("!err && was_created",
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/http.c"
                   ,0xe2);
}
