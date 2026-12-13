// 功能：功能未能确认；可见对 aws_mem_calloc、aws_string_new_from_string 的调用。
// 名称：FUN_0045e614
// 地址：0x45e614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0045e614(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  char local_11;

  local_48 = param_4;
  local_44 = param_3;
  local_40 = param_2;
  local_3c = param_1;
  local_1c = (undefined4 *)aws_mem_calloc(*param_1,1,0xf8);
  if (local_1c != (undefined4 *)0x0) {
    local_1c[1] = local_3c;
    *local_1c = *local_3c;
    local_1c[0x2e] = param_5;
    local_1c[0x2f] = param_6;
    local_1c[0x2c] = 0;
    if (local_48[5] == 0 && local_48[4] == 0) {
      uVar4 = 1000000000;
      uVar5 = 0;
    }
    else {
      uVar4 = local_48[4];
      uVar5 = local_48[5];
    }
    local_1c[6] = uVar4;
    local_1c[7] = uVar5;
    local_1c[0x30] = 0;
    local_11 = '\0';
    local_18 = (undefined4 *)0x0;
    local_20 = aws_string_new_from_string(*local_3c,local_40);
    if (local_20 != 0) {
      local_1c[5] = local_20;
      uVar4 = aws_cache_new_lru(*local_1c,aws_hash_string,aws_hash_callback_string_eq,0,0x45e5c9,
                                local_48[1]);
      local_1c[0x25] = uVar4;
      if (local_1c[0x25] != 0) {
        uVar4 = aws_cache_new_lru(*local_1c,aws_hash_string,aws_hash_callback_string_eq,0,0x45e5c9,
                                  local_48[1]);
        local_1c[0x24] = uVar4;
        if (local_1c[0x24] != 0) {
          uVar4 = aws_cache_new_lru(*local_1c,aws_hash_string,aws_hash_callback_string_eq,0,0x45e5fb
                                    ,local_48[1]);
          local_1c[0x27] = uVar4;
          if (local_1c[0x27] != 0) {
            uVar4 = aws_cache_new_lru(*local_1c,aws_hash_string,aws_hash_callback_string_eq,0,
                                      0x45e5fb,local_48[1]);
            local_1c[0x26] = uVar4;
            if (((local_1c[0x26] != 0) &&
                (iVar2 = FUN_0045b45a(local_1c + 0x31,*local_1c,4,0x28), iVar2 == 0)) &&
               (iVar2 = FUN_0045b45a(local_1c + 0x36,*local_1c,4,0x28), iVar2 == 0)) {
              FUN_0045c100(local_1c + 0x28);
              local_18 = (undefined4 *)aws_mem_acquire(*local_3c,0x10);
              if (local_18 != (undefined4 *)0x0) {
                local_18[1] = param_7;
                *local_18 = local_44;
                FUN_0045c37c(local_1c + 0x28,local_18 + 2);
                aws_mutex_init(local_1c + 0xe);
                uVar4 = local_48[1];
                uVar5 = local_48[2];
                uVar6 = local_48[3];
                local_1c[8] = *local_48;
                local_1c[9] = uVar4;
                local_1c[10] = uVar5;
                local_1c[0xb] = uVar6;
                uVar4 = local_48[5];
                local_1c[0xc] = local_48[4];
                local_1c[0xd] = uVar4;
                aws_condition_variable_init(local_1c + 0x16);
                aws_thread_init(local_1c + 2,*local_3c);
                local_11 = '\x01';
                local_24 = local_3c[1];
                iVar2 = aws_hash_table_put(local_24 + 0x20,local_20,local_1c,0);
                if (iVar2 == 0) {
                  puVar3 = (undefined4 *)aws_default_thread_options();
                  local_38 = *puVar3;
                  uStack_34 = puVar3[1];
                  local_2c = puVar3[3];
                  local_28 = puVar3[4];
                  local_30 = 1;
                  aws_byte_cursor_from_c_str(&local_50,"AwsHostResolver");
                  local_2c = local_50;
                  local_28 = uStack_4c;
                  iVar2 = aws_thread_launch(local_1c + 2,0x45dda9,local_1c,&local_38);
                  if (iVar2 == 0) {
                    *(int *)(local_24 + 0x2c) = *(int *)(local_24 + 0x2c) + 1;
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
    if (local_11 != '\0') {
      aws_thread_clean_up(local_1c + 2);
    }
    cVar1 = FUN_0045c008(local_1c + 0x28);
    if (cVar1 != '\x01') {
      FUN_0045c2c8(local_18 + 2);
    }
    FUN_0045d0ce(local_1c);
  }
  return 0xffffffff;
}
