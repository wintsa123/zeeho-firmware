// 功能：功能未能确认；可见对 aws_mem_calloc、aws_hash_table_create 的调用。
// 名称：aws_linked_hash_table_put
// 地址：0x5691c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_linked_hash_table_put(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int local_18;
  int *local_14;
  int local_10;
  int local_c;

  local_c = aws_mem_calloc(*param_1,1,0x14);
  if (local_c == 0) {
    local_10 = -1;
  }
  else {
    local_14 = (int *)0x0;
    local_18 = 0;
    local_10 = aws_hash_table_create(param_1 + 5,param_2,&local_14,&local_18);
    if (local_10 == 0) {
      if (local_14[1] != 0) {
        if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("!was_added",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/linked_hash_table.c"
                           ,99);
        }
        FUN_00568fe0(local_14[1]);
        if ((param_1[7] != 0) && (param_2 != *local_14)) {
          (*(code *)param_1[7])(*local_14);
        }
        *local_14 = param_2;
      }
      *(undefined4 *)(local_c + 0x10) = param_3;
      *(int *)(local_c + 0xc) = param_2;
      *(undefined4 **)(local_c + 8) = param_1;
      local_14[1] = local_c;
      FUN_00568f1c(param_1 + 1,local_c);
      local_10 = 0;
    }
    else {
      aws_mem_release(*param_1,local_c);
    }
  }
  return local_10;
}
