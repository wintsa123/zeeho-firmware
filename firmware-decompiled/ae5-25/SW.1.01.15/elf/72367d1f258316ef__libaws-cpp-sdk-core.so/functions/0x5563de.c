// 功能：从 JSON 字符串解析分区配置并新建对象；入参 param_1、param_2、param_3，主要调用 aws_byte_cursor_is_valid、aws_mem_calloc、aws_hash_table_init、FUN_00556244，返回状态码（0 成功、-1 失败等）。
// 名称：aws_partitions_config_new_from_string
// 地址：0x5563de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_partitions_config_new_from_string(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_2c = param_2;
  uStack_28 = param_3;
  local_24 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/partitions.c"
                     ,0xff);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_2c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&json)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/partitions.c"
                     ,0x100);
  }
  local_14 = (int *)aws_mem_calloc(local_24,1,0x20);
  *local_14 = local_24;
  iVar2 = aws_hash_table_init(local_14 + 6,local_24,10,aws_hash_byte_cursor_ptr,
                              aws_endpoints_byte_cursor_eq,0,0x5563c5);
  if (iVar2 == 0) {
    iVar2 = aws_hash_table_init(local_14 + 5,local_24,0x14,aws_hash_byte_cursor_ptr,
                                aws_endpoints_byte_cursor_eq,0,0x5563c5);
    if (iVar2 == 0) {
      iVar2 = FUN_00556244(local_24,local_14,local_2c,uStack_28);
      if (iVar2 == 0) {
        aws_ref_count_init(local_14 + 1,local_14,0x555c85);
        return local_14;
      }
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x3c05), 1 < uVar3)) {
        (**(code **)*local_18)(local_18,2,0x3c05,"Failed to init partition info from json.");
      }
    }
    else {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c05), 1 < uVar3)) {
        (**(code **)*local_1c)(local_1c,2,0x3c05,"Failed to init partition info map.");
      }
      FUN_00555c44(0x3c0a);
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c05), 1 < uVar3)) {
      (**(code **)*local_20)(local_20,2,0x3c05,"Failed to init partition info map.");
    }
    FUN_00555c44(0x3c0a);
  }
  FUN_00555c84(local_14);
  return (int *)0x0;
}
