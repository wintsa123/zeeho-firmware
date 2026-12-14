// 功能：内部辅助逻辑：调用 aws_json_const_iterate_object、aws_partition_info_new、aws_string_new_from_json、aws_json_value_destroy，读取字段并返回状态；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00555df0
// 地址：0x555df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00555df0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_14 = 0;
  local_28 = param_4[1];
  local_24 = 0;
  local_18 = param_4;
  iVar1 = aws_json_const_iterate_object(param_2,0x555cd5,&local_28,0x555cd5,param_4,param_3);
  if (iVar1 == 0) {
    if (local_24 == 0) {
      local_14 = aws_partition_info_new(*(undefined4 *)*local_18,*param_1,param_1[1]);
      *(int *)(local_14 + 0x10) = local_18[2];
      *(undefined1 *)(local_14 + 0xc) = 1;
    }
    else {
      local_14 = aws_partition_info_new(*(undefined4 *)*local_18,*param_1,param_1[1]);
      uVar3 = aws_string_new_from_json(*(undefined4 *)*local_18,local_24);
      *(undefined4 *)(local_14 + 0x10) = uVar3;
      aws_json_value_destroy(local_24);
    }
    iVar1 = aws_hash_table_put(*local_18 + 0x14,local_14 + 4,local_14,0);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c05), 1 < uVar2)) {
        (**(code **)*local_1c)(local_1c,2,0x3c05,"Failed to add partition info.");
      }
      if (local_14 != 0) {
        aws_partition_info_destroy(local_14);
      }
      uVar3 = FUN_00555c44(0x3c0a);
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c05), 1 < uVar2)) {
      (**(code **)*local_20)(local_20,2,0x3c05,"Failed to parse partitions.");
    }
    uVar3 = FUN_00555c44(0x3c0a);
  }
  return uVar3;
}
