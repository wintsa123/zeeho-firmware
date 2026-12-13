// 功能：功能未能确认；可见对 aws_byte_buf_init_from_resolved_templated_string、aws_logger_get 的调用。
// 名称：FUN_0054d30c
// 地址：0x54d30c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0054d30c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [16];
  int *local_1c;
  int *local_18;

  local_48 = param_4;
  local_44 = param_3;
  local_40 = param_2;
  local_3c = param_1;
  memset(param_4,0,0x20);
  switch(*local_40) {
  case 0:
    local_34 = local_3c;
    local_30 = local_44;
    iVar3 = aws_byte_buf_init_from_resolved_templated_string
                      (local_3c,auStack_2c,local_40[2],local_40[3],0x54e021,&local_34,0);
    if (iVar3 != 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
        (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to resolve templated string.");
      }
LAB_0054d4f4:
      uVar4 = FUN_0054c208(0x3c06);
      return uVar4;
    }
    *local_48 = 2;
    uVar4 = aws_string_new_from_buf(local_3c,auStack_2c);
    puVar1 = local_48;
    aws_endpoints_owning_cursor_from_string(&local_58,uVar4);
    puVar1[2] = local_58;
    puVar1[3] = uStack_54;
    puVar1[4] = uStack_50;
    aws_byte_buf_clean_up(auStack_2c);
    break;
  case 1:
    *local_48 = 5;
    uVar4 = local_40[3];
    local_48[2] = local_40[2];
    local_48[3] = uVar4;
    break;
  case 2:
    *local_48 = 3;
    *(undefined1 *)(local_48 + 2) = *(undefined1 *)(local_40 + 2);
    break;
  case 3:
    *local_48 = 6;
    uVar4 = local_40[3];
    uVar5 = local_40[4];
    uVar6 = local_40[5];
    local_48[2] = local_40[2];
    local_48[3] = uVar4;
    local_48[4] = uVar5;
    local_48[5] = uVar6;
    local_48[6] = local_40[6];
    break;
  case 4:
    iVar3 = aws_hash_table_find(local_44,local_40 + 2,&local_38);
    if (iVar3 != 0) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
        (**(code **)*local_18)(local_18,2,0x3c03,"Failed to deref.");
      }
      goto LAB_0054d4f4;
    }
    if (local_38 == 0) {
      *local_48 = 1;
    }
    else {
      iVar3 = *(int *)(local_38 + 4);
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
      uVar5 = *(undefined4 *)(iVar3 + 0x18);
      uVar6 = *(undefined4 *)(iVar3 + 0x1c);
      *local_48 = *(undefined4 *)(iVar3 + 0x10);
      local_48[1] = uVar4;
      local_48[2] = uVar5;
      local_48[3] = uVar6;
      uVar4 = *(undefined4 *)(iVar3 + 0x24);
      uVar5 = *(undefined4 *)(iVar3 + 0x28);
      uVar6 = *(undefined4 *)(iVar3 + 0x2c);
      local_48[4] = *(undefined4 *)(iVar3 + 0x20);
      local_48[5] = uVar4;
      local_48[6] = uVar5;
      local_48[7] = uVar6;
      if (*(int *)(iVar3 + 0x10) == 2) {
        local_48[4] = 0;
      }
      else if (*(int *)(iVar3 + 0x10) == 4) {
        local_48[4] = 0;
      }
    }
    break;
  case 5:
    iVar3 = aws_endpoints_dispatch_standard_lib_fn_resolve
                      (local_40[2],local_3c,local_40 + 3,local_44,local_48);
    if (iVar3 != 0) goto LAB_0054d4f4;
  }
  return 0;
}
