// 功能：初始化端点求值作用域与默认变量：建立哈希表、复制请求上下文/规则集元数据；入参 param_1、param_2、param_3、param_4、param_5，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054cd9c
// 地址：0x54cd9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054cd9c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined1 auStack_60 [4];
  undefined4 *local_5c;
  int local_58;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_70 = param_4;
  local_6c = param_3;
  local_68 = param_2;
  local_64 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x82);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("context",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x83);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ruleset",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x84);
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scope",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x85);
  }
  local_14 = 0;
  *(undefined4 *)(param_5 + 0x18) = 0;
  *(int *)(param_5 + 0x1c) = param_3 + 0x14;
  *(undefined4 *)(param_5 + 0x20) = param_4;
  iVar2 = aws_hash_table_init(param_5,param_1,0,aws_hash_byte_cursor_ptr,
                              aws_endpoints_byte_cursor_eq,0,s_scope_value_destroy_cb);
  if (iVar2 == 0) {
    iVar2 = FUN_0054cc82(local_64,local_68,param_5);
    if (iVar2 == 0) {
      iVar2 = FUN_0054c36c(param_5 + 4,local_64,10,8);
      if (iVar2 == 0) {
        aws_hash_iter_begin(auStack_60,local_6c + 0x38);
        do {
          cVar1 = aws_hash_iter_done(auStack_60);
          if (cVar1 == '\x01') {
            return 0;
          }
          local_38 = *local_5c;
          uStack_34 = local_5c[1];
          local_18 = local_58;
          if (*(char *)(local_58 + 0x24) == '\x01') {
            local_3c = 0;
            iVar2 = aws_hash_table_find(param_5,&local_38,&local_3c);
            if (iVar2 != 0) {
              local_28 = (int *)aws_logger_get();
              if ((local_28 != (int *)0x0) &&
                 (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x3c03), 1 < uVar3)) {
                (**(code **)*local_28)(local_28,2,0x3c03,"Failed to init request context values.");
              }
              uVar4 = FUN_0054c208(0x3c05);
              return uVar4;
            }
            if (local_3c == 0) {
              if (*(char *)(local_18 + 0x18) != '\x01') {
                local_24 = (int *)aws_logger_get();
                if ((local_24 != (int *)0x0) &&
                   (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar3)) {
                  (**(code **)*local_24)
                            (local_24,2,0x3c03,"No value or default for required parameter.");
                }
                goto LAB_0054d102;
              }
              iVar2 = aws_endpoints_scope_value_new(local_64,local_38,uStack_34);
              local_14 = iVar2;
              if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                aws_fatal_assert(&DAT_006340f4,
                                 "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                                 ,0xb9);
              }
              if (*(int *)(local_18 + 0xc) == 0) {
                *(undefined4 *)(iVar2 + 0x10) = 2;
                aws_endpoints_non_owning_cursor_create
                          (&local_80,*(undefined4 *)(local_18 + 0x1c),
                           *(undefined4 *)(local_18 + 0x20));
                *(undefined4 *)(iVar2 + 0x18) = local_80;
                *(undefined4 *)(iVar2 + 0x1c) = uStack_7c;
                *(undefined4 *)(iVar2 + 0x20) = uStack_78;
              }
              else {
                if (*(int *)(local_18 + 0xc) != 1) {
                  local_20 = (int *)aws_logger_get();
                  if ((local_20 != (int *)0x0) &&
                     (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar3)) {
                    (**(code **)*local_20)(local_20,2,0x3c03,"Unexpected parameter type.");
                  }
                  goto LAB_0054d102;
                }
                *(undefined4 *)(iVar2 + 0x10) = 3;
                *(undefined1 *)(iVar2 + 0x18) = *(undefined1 *)(local_18 + 0x1c);
              }
              iVar2 = aws_hash_table_put(param_5,local_14 + 4,local_14,0);
              if (iVar2 != 0) {
                local_1c = (int *)aws_logger_get();
                if ((local_1c != (int *)0x0) &&
                   (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar3)) {
                  (**(code **)*local_1c)
                            (local_1c,2,0x3c03,"Failed to add value to top level scope.");
                }
                goto LAB_0054d102;
              }
            }
          }
          aws_hash_iter_next(auStack_60);
        } while( true );
      }
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c03), 1 < uVar3)) {
        (**(code **)*local_2c)(local_2c,2,0x3c03,"Failed to init added keys.");
      }
    }
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x3c03), 1 < uVar3)) {
      (**(code **)*local_30)(local_30,2,0x3c03,"Failed to init request context values.");
    }
  }
LAB_0054d102:
  aws_endpoints_scope_value_destroy(local_14);
  uVar4 = FUN_0054c208(0x3c05);
  return uVar4;
}
