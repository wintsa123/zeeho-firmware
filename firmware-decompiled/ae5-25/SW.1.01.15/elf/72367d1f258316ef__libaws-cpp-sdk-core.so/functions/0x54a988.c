// 功能：解析 profile 段声明行：校验 section 名称/前缀与 config 规则，处理默认 profile 覆盖并写入集合；入参 param_1、param_2、param_3、param_4、param_5、param_6，返回处理结果。
// 名称：FUN_0054a988
// 地址：0x54a988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0054a988(undefined4 *param_1,int param_2,undefined4 *param_3,char param_4,undefined4 param_5,
            int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  *param_6 = 0;
  local_18 = aws_string_new_from_array(*param_1,param_3[1],*param_3);
  if (local_18 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_14 = 0;
    local_28 = (undefined4 *)0x0;
    aws_hash_table_find(param_1 + param_2 + 2,local_18,&local_28);
    if (local_28 != (undefined4 *)0x0) {
      local_14 = local_28[1];
    }
    aws_string_destroy(local_18);
    if (((param_2 == 0) && (param_1[1] == 1)) && (iVar1 = FUN_00549f34(param_3), iVar1 != 0)) {
      if (((param_4 != '\x01') && (local_14 != 0)) && (*(char *)(local_14 + 0xc) != '\0')) {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 4 < uVar2)) {
          (**(code **)*local_1c)
                    (local_1c,5,0x3c01,
                     "Existing prefixed default config profile supercedes unprefixed default profile"
                    );
        }
        FUN_0054a078(3,param_5);
        return 0;
      }
      if (((param_4 != '\0') && (local_14 != 0)) && (*(char *)(local_14 + 0xc) != '\x01')) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c01), 4 < uVar2)) {
          (**(code **)*local_20)
                    (local_20,5,0x3c01,
                     "Prefixed default config profile replacing unprefixed default profile");
        }
        FUN_0054a078(3,param_5);
        aws_hash_table_remove(param_1 + 2,*local_28,0,0);
        local_14 = 0;
      }
    }
    if (local_14 == 0) {
      local_24 = aws_profile_new(*param_1,param_3,param_4);
      if (local_24 != 0) {
        iVar1 = aws_hash_table_put(param_1 + param_2 + 2,*(undefined4 *)(local_24 + 4),local_24,0);
        if (iVar1 == 0) {
          *param_6 = local_24;
          return 0;
        }
        aws_profile_destroy(local_24);
      }
      uVar3 = 0xffffffff;
    }
    else {
      *param_6 = local_14;
      uVar3 = 0;
    }
  }
  return uVar3;
}
