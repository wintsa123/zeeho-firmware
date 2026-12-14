// 功能：按路径游标穿过 JSON 对象/数组取值；入参 param_1、param_2、param_3、param_4、param_5，主要调用 FUN_0055442a、aws_byte_cursor_split_on_char、FUN_005546c4、FUN_0055478c，返回状态码（0 成功、-1 失败等）。
// 名称：aws_path_through_json
// 地址：0x5558d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_path_through_json
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [20];
  int *local_24;
  int *local_20;
  int *local_1c;
  char local_15;
  uint local_14;

  local_68 = param_3;
  uStack_64 = param_4;
  local_60 = param_2;
  local_5c = param_1;
  iVar1 = FUN_0055442a(auStack_38,param_1,10,8);
  if ((iVar1 == 0) && (iVar1 = aws_byte_cursor_split_on_char(&local_68,0x2e,auStack_38), iVar1 == 0)
     ) {
    *param_5 = local_60;
    local_14 = 0;
    while (uVar2 = FUN_005546c4(auStack_38), local_14 < uVar2) {
      iVar1 = FUN_0055478c(auStack_38,auStack_40,local_14);
      if (iVar1 != 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar2)) {
          (**(code **)*local_24)(local_24,2,0x3c03,"Failed to get path element");
        }
        goto LAB_00555afa;
      }
      local_48 = 0;
      aws_byte_cursor_next_split(auStack_40,0x5b,&local_48);
      local_50 = 0;
      iVar1 = aws_byte_cursor_next_split(auStack_40,0x5b,&local_50);
      if ((iVar1 == 0) ||
         (iVar1 = aws_byte_cursor_next_split(auStack_40,0x5d,&local_50), iVar1 == 0)) {
        local_15 = '\0';
      }
      else {
        local_15 = '\x01';
      }
      if ((uint)local_48 != 0) {
        iVar1 = aws_json_value_get_from_object(*param_5,(uint)local_48,local_48._4_4_);
        *param_5 = iVar1;
        if (*param_5 == 0) {
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
            (**(code **)*local_1c)
                      (local_1c,2,0x3c03,"Invalid path. %.*s.",
                       (uint)local_48 & ~((int)(uint)local_48 >> 0x1f),local_48._4_4_);
          }
          goto LAB_00555afa;
        }
      }
      if (local_15 != '\0') {
        iVar1 = aws_byte_cursor_utf8_parse_u64((uint)local_50,local_50._4_4_,local_58);
        if (iVar1 != 0) {
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar2)) {
            (**(code **)*local_20)
                      (local_20,2,0x3c03,"Failed to parse index: %.*s",
                       (uint)local_50 & ~((int)(uint)local_50 >> 0x1f),local_50._4_4_);
          }
          goto LAB_00555afa;
        }
        iVar1 = aws_json_get_array_element(*param_5,local_58[0]);
        *param_5 = iVar1;
        if (*param_5 == 0) {
          aws_reset_error();
          break;
        }
      }
      local_14 = local_14 + 1;
    }
    FUN_0055464a(auStack_38);
    uVar3 = 0;
  }
  else {
LAB_00555afa:
    FUN_0055464a(auStack_38);
    *param_5 = 0;
    uVar3 = FUN_00554320(0x3c06);
  }
  return uVar3;
}
