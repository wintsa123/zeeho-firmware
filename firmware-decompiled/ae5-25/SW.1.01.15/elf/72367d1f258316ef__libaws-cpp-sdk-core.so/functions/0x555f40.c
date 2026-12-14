// 功能：内部辅助逻辑：调用 aws_byte_cursor_from_c_str、aws_json_value_get_from_object、aws_json_value_get_string、aws_logger_get，读取字段并返回状态；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_00555f40
// 地址：0x555f40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00555f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 local_7c;
  undefined4 *local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;

  local_14 = param_4;
  aws_byte_cursor_from_c_str(&local_60,&DAT_00635de0);
  local_18 = aws_json_value_get_from_object
                       (param_2,local_60,uStack_5c,&local_60,param_4,param_3,param_2,param_1);
  if ((local_18 == 0) || (iVar1 = aws_json_value_get_string(local_18,&local_68), iVar1 != 0)) {
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x3c05), 1 < uVar2)) {
      (**(code **)*local_40)(local_40,2,0x3c05,"Failed to extract id of partition.");
    }
  }
  else {
    aws_byte_cursor_from_c_str(&local_58,"outputs");
    local_1c = aws_json_value_get_from_object
                         (param_2,local_58,uStack_54,&local_58,param_4,param_3,param_2,param_1);
    if (local_1c == 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x3c05), 1 < uVar2)) {
        (**(code **)*local_3c)(local_3c,2,0x3c05,"Failed to extract outputs of partition.");
      }
    }
    else {
      aws_byte_cursor_from_c_str(&local_50,"regionRegex");
      local_20 = aws_json_value_get_from_object(param_2,local_50,uStack_4c);
      local_24 = aws_partition_info_new(*local_14,local_68,uStack_64);
      uVar3 = aws_string_new_from_json(*local_14,local_1c);
      *(undefined4 *)(local_24 + 0x10) = uVar3;
      if (local_20 != 0) {
        local_7c = 0;
        iVar1 = aws_json_value_get_string(local_20,&local_7c);
        if (iVar1 != 0) {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c05), 1 < uVar2)) {
            (**(code **)*local_28)(local_28,2,0x3c05,"Failed to parse region regex.");
          }
          goto LAB_00556206;
        }
        uVar3 = aws_endpoints_regex_new(*local_14,(undefined4)local_7c,local_7c._4_4_);
        *(undefined4 *)(local_24 + 0x14) = uVar3;
      }
      if (*(int *)(local_24 + 0x10) == 0) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x3c05), 1 < uVar2)) {
          (**(code **)*local_38)(local_38,2,0x3c05,"Failed to parse partition info.");
        }
      }
      else {
        iVar1 = aws_hash_table_put(local_14 + 6,local_24 + 4,local_24,0);
        if (iVar1 == 0) {
          local_74 = local_14;
          local_70 = local_1c;
          local_6c = *(undefined4 *)(local_24 + 0x10);
          aws_byte_cursor_from_c_str(&local_48,"regions");
          local_2c = aws_json_value_get_from_object(param_2,local_48,uStack_44);
          if ((local_2c == 0) ||
             (iVar1 = aws_json_const_iterate_object(local_2c,0x555df1,&local_74), iVar1 == 0)) {
            return 0;
          }
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x3c05), 1 < uVar2)) {
            (**(code **)*local_30)(local_30,2,0x3c05,"Failed to parse regions.");
          }
        }
        else {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x3c05), 1 < uVar2)) {
            (**(code **)*local_34)(local_34,2,0x3c05,"Failed to add partition info.");
          }
        }
      }
    }
  }
LAB_00556206:
  uVar3 = FUN_00555c44(0x3c0a);
  return uVar3;
}
