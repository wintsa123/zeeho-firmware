// 功能：执行端点规则求值：遍历规则、判断条件并生成 URL/头部结果；入参 param_1、param_2、param_3，主要调用 FUN_0054c7b4、FUN_0054c208、FUN_0054cd9c、FUN_0054c980，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_rule_engine_resolve
// 地址：0x54eb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_rule_engine_resolve(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_a0 [2];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_7c;
  undefined1 *local_78;
  char local_71;
  int local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [20];
  uint local_54;
  int local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;

  iVar1 = FUN_0054c7b4(param_1[4] + 0x14);
  if (iVar1 == 0) {
    local_14 = FUN_0054c208(0x3c07);
  }
  else {
    local_14 = 0;
    iVar1 = FUN_0054cd9c(*param_1,param_2,param_1[4],param_1[5],auStack_6c);
    if (iVar1 == 0) {
      while (uVar3 = local_54, uVar2 = FUN_0054c7b4(local_50), uVar3 < uVar2) {
        local_70 = 0;
        iVar1 = FUN_0054c980(local_50,&local_70,local_54);
        if (iVar1 != 0) {
          local_3c = (int *)aws_logger_get();
          if ((local_3c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x3c03), 1 < uVar3)) {
            (**(code **)*local_3c)(local_3c,2,0x3c03,"Failed to get rule.");
          }
          local_14 = 0xffffffff;
          goto LAB_0054f018;
        }
        local_71 = '\0';
        iVar1 = FUN_0054d6f4(*param_1,local_70,auStack_6c,&local_71);
        if (iVar1 != 0) {
          local_38 = (int *)aws_logger_get();
          if ((local_38 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x3c03), 1 < uVar3)) {
            (**(code **)*local_38)(local_38,2,0x3c03,"Failed to resolve conditions.");
          }
          local_14 = 0xffffffff;
          goto LAB_0054f018;
        }
        if (local_71 == '\x01') {
          uVar3 = *(uint *)(local_70 + 0x1c);
          if (uVar3 != 2) {
            if (uVar3 < 3) {
              if (uVar3 == 0) {
                local_24 = s_endpoints_resolved_endpoint_new(*param_1);
                *(undefined4 *)(local_24 + 0x10) = 0;
                iVar1 = FUN_0054d30c(*param_1,local_70 + 0x28,auStack_6c,local_a0);
                if (((iVar1 != 0) || (local_a0[0] != 2)) ||
                   (iVar1 = aws_byte_buf_init_copy_from_cursor
                                      (local_24 + 0x14,*param_1,local_98,uStack_94), iVar1 != 0)) {
                  local_30 = (int *)aws_logger_get();
                  if ((local_30 != (int *)0x0) &&
                     (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x3c03), 1 < uVar3)) {
                    (**(code **)*local_30)(local_30,2,0x3c03,"Failed to resolve templated url.");
                  }
                  local_14 = 0xffffffff;
                  goto LAB_0054f018;
                }
                aws_endpoints_value_clean_up(local_a0);
                local_7c = *param_1;
                local_78 = auStack_6c;
                if (*(int *)(local_70 + 0x48) != 0) {
                  uVar4 = *param_1;
                  iVar1 = local_24 + 0x24;
                  aws_byte_cursor_from_buf(&local_48,local_70 + 0x48);
                  iVar1 = aws_byte_buf_init_from_resolved_templated_string
                                    (uVar4,iVar1,local_48,uStack_44,0x54e021,&local_7c,1);
                  if (iVar1 != 0) {
                    local_28 = (int *)aws_logger_get();
                    if ((local_28 != (int *)0x0) &&
                       (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x3c03), 1 < uVar3)) {
                      (**(code **)*local_28)
                                (local_28,2,0x3c03,"Failed to resolve templated properties.");
                    }
                    local_14 = 0xffffffff;
                    goto LAB_0054f018;
                  }
                }
                iVar1 = FUN_0054e8c8(*param_1,auStack_6c,local_70 + 0x58,local_24 + 0x34);
                if (iVar1 == 0) {
                  *param_3 = local_24;
                }
                else {
                  local_2c = (int *)aws_logger_get();
                  if ((local_2c != (int *)0x0) &&
                     (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c03), 1 < uVar3)) {
                    (**(code **)*local_2c)(local_2c,2,0x3c03,"Failed to resolve templated headers.")
                    ;
                  }
                  local_14 = 0xffffffff;
                }
                goto LAB_0054f018;
              }
              if (uVar3 == 1) {
                local_1c = s_endpoints_resolved_endpoint_new(*param_1);
                *(undefined4 *)(local_1c + 0x10) = 1;
                iVar1 = FUN_0054d30c(*param_1,local_70 + 0x20,auStack_6c,local_a0);
                if (((iVar1 == 0) && (local_a0[0] == 2)) &&
                   (iVar1 = aws_byte_buf_init_copy_from_cursor
                                      (local_1c + 0x14,*param_1,local_98,uStack_94), iVar1 == 0)) {
                  aws_endpoints_value_clean_up(local_a0);
                  *param_3 = local_1c;
                }
                else {
                  aws_endpoints_value_clean_up(local_a0);
                  local_20 = (int *)aws_logger_get();
                  if ((local_20 != (int *)0x0) &&
                     (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar3)) {
                    (**(code **)*local_20)(local_20,2,0x3c03,"Failed to resolve templated url.");
                  }
                  local_14 = 0xffffffff;
                }
                goto LAB_0054f018;
              }
            }
            local_34 = (int *)aws_logger_get();
            if ((local_34 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x3c03), 1 < uVar3)) {
              (**(code **)*local_34)(local_34,2,0x3c03,"Unexpected rule type.");
            }
            local_14 = FUN_0054c208(0x3c06);
            goto LAB_0054f018;
          }
          FUN_0054c700(auStack_68);
          local_54 = 0;
          local_50 = local_70 + 0x20;
        }
        else {
          s_revert_scope(auStack_6c);
          local_54 = local_54 + 1;
        }
      }
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar3)) {
        (**(code **)*local_18)(local_18,2,0x3c03,"All rules have been exhausted.");
      }
      local_14 = FUN_0054c208(0x3c08);
    }
    else {
      local_14 = 0xffffffff;
    }
LAB_0054f018:
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_40 + 4))(local_40,0x3c03), 4 < uVar3)) {
      (**(code **)*local_40)(local_40,5,0x3c03,"Resolved endpoint with status %d",local_14);
    }
    FUN_0054d16c(auStack_6c);
  }
  return local_14;
}
