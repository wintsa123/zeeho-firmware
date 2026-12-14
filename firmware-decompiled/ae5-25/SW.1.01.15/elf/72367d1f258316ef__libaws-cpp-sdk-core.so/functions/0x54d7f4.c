// 功能：沿数组路径索引求值端点 AST，读取对应元素并处理越界；入参 param_1、param_2、param_3、param_4、param_5、param_6，主要调用 aws_byte_cursor_next_split、aws_byte_cursor_utf8_parse_u64、FUN_0054c7b4、FUN_0054c980，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_path_through_array
// 地址：0x54d7f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_endpoints_path_through_array
          (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined8 local_38;
  uint local_30;
  int iStack_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_4;

  local_4 = param_4;
  if (*param_3 != 6) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value->type == AWS_ENDPOINTS_VALUE_ARRAY",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x1c6);
  }
  local_38 = 0;
  cVar1 = aws_byte_cursor_next_split(&local_4,0x5b,&local_38);
  if (((cVar1 == '\x01') && ((int)local_38 == 0)) &&
     (cVar1 = aws_byte_cursor_next_split(&local_4,0x5d,&local_38), cVar1 == '\x01')) {
    iVar2 = aws_byte_cursor_utf8_parse_u64((int)local_38,local_38._4_4_,&local_30);
    if (iVar2 == 0) {
      uVar3 = FUN_0054c7b4(param_3 + 2);
      if (iStack_2c == 0 && local_30 < uVar3) {
        *param_6 = 1;
        return 0;
      }
      local_3c = 0;
      iVar2 = FUN_0054c980(param_3 + 2,&local_3c,local_30);
      if (iVar2 == 0) {
        iVar2 = FUN_0054d30c(param_1,local_3c,param_2,&local_60);
        if (iVar2 == 0) {
          *param_6 = local_60;
          param_6[1] = uStack_5c;
          param_6[2] = uStack_58;
          param_6[3] = uStack_54;
          param_6[4] = local_50;
          param_6[5] = uStack_4c;
          param_6[6] = uStack_48;
          param_6[7] = uStack_44;
          return 0;
        }
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar3)) {
          (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to resolve val.");
        }
        aws_endpoints_value_clean_up(&local_60);
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar3)) {
          (**(code **)*local_20)(local_20,2,0x3c03,"Failed to index into resolved value");
        }
      }
      goto LAB_0054d9a8;
    }
  }
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_24)(local_24,2,0x3c03,"Could not parse index from template string.");
  }
LAB_0054d9a8:
  uVar4 = FUN_0054c208(0x3c06);
  return uVar4;
}
