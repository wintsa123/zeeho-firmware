// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_calloc 的调用。
// 名称：aws_pkcs11_lib_new
// 地址：0x472e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_pkcs11_lib_new(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  code *pcVar5;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined1 auStack_c2 [34];
  undefined4 local_a0;
  undefined1 auStack_9c [32];
  undefined1 local_7c;
  undefined1 local_7b;
  undefined2 local_78;
  code *local_74;
  int local_70 [2];
  undefined4 local_68 [2];
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  int local_58 [2];
  undefined4 local_50 [2];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  undefined *local_28;
  char *local_24;
  undefined4 local_20;
  int local_1c;

  if (2 < *(uint *)(param_2 + 8)) {
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x40e), 1 < uVar1)) {
      (**(code **)*local_40)
                (local_40,2,0x40e,"Invalid PKCS#11 behavior arg: %d",*(undefined4 *)(param_2 + 8));
    }
    FUN_004710b0(0x22);
    return 0;
  }
  local_1c = aws_mem_calloc(param_1,1,0x1c);
  aws_ref_count_init(local_1c,local_1c,0x472d65);
  *(undefined4 *)(local_1c + 0xc) = param_1;
  local_20 = 0;
  local_24 = (char *)0x0;
  if (*(int *)(param_2 + 4) != 0) {
    local_20 = aws_string_new_from_cursor(param_1,param_2);
    local_24 = (char *)FUN_004710ca(local_20);
  }
  local_2c = (int *)aws_logger_get();
  if ((local_2c != (int *)0x0) && (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x40e), 4 < uVar1))
  {
    if (local_24 == (char *)0x0) {
      pcVar4 = "<MAIN PROGRAM>";
    }
    else {
      pcVar4 = local_24;
    }
    if (*(int *)(param_2 + 8) == 1) {
      puVar3 = &DAT_005c6484;
    }
    else {
      puVar3 = &DAT_005c6480;
    }
    (**(code **)*local_2c)
              (local_2c,5,0x40e,"Loading PKCS#11. file:\'%s\' C_Initialize:%s",pcVar4,puVar3);
  }
  iVar2 = aws_shared_library_init(local_1c + 0x10,local_24);
  if (iVar2 == 0) {
    local_74 = (code *)0x0;
    iVar2 = aws_shared_library_find_function(local_1c + 0x10,"C_GetFunctionList",&local_74);
    if (iVar2 == 0) {
      local_30 = (*local_74)(local_1c + 0x14);
      if (local_30 == 0) {
        local_78 = **(undefined2 **)(local_1c + 0x14);
        if (((char)local_78 == '\x02') &&
           (local_78._1_1_ = (byte)((ushort)local_78 >> 8), 0x13 < local_78._1_1_)) {
          local_28 = &DAT_005c6484;
          iVar2 = 0;
          if (*(int *)(param_2 + 8) != 1) {
            uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_dc = 0x472ba5;
            uStack_d8 = 0x472c41;
            local_d4 = 0x472c75;
            local_d0 = 0x472ced;
            local_cc = 2;
            local_30 = (**(code **)(*(int *)(local_1c + 0x14) + 4))(&local_dc);
            if ((local_30 != 0) && ((local_30 != 0x191 || (*(int *)(param_2 + 8) == 2)))) {
              FUN_00472a4c(local_1c,"C_Initialize",local_30);
              goto LAB_00473242;
            }
            local_28 = (undefined *)aws_pkcs11_ckr_str(local_30);
            iVar2 = local_30;
            if (*(int *)(param_2 + 8) == 2) {
              *(undefined1 *)(local_1c + 0x18) = 1;
            }
          }
          local_30 = iVar2;
          memset(&local_c4,0,0x4c);
          local_30 = (**(code **)(*(int *)(local_1c + 0x14) + 0xc))(&local_c4);
          if (local_30 == 0) {
            local_34 = (int *)aws_logger_get();
            if ((local_34 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x40e), 3 < uVar1)) {
              pcVar5 = *(code **)*local_34;
              if (local_24 == (char *)0x0) {
                pcVar4 = "<MAIN PROGRAM>";
              }
              else {
                pcVar4 = local_24;
              }
              FUN_00472b6e(local_70,auStack_c2,0x20);
              if (local_70[0] < 0) {
                local_ec = 0;
              }
              else {
                FUN_00472b6e(local_68,auStack_c2,0x20);
                local_ec = local_68[0];
              }
              FUN_00472b6e(auStack_60,auStack_c2,0x20);
              FUN_00472b6e(local_58,auStack_9c,0x20);
              if (local_58[0] < 0) {
                local_f0 = 0;
              }
              else {
                FUN_00472b6e(local_50,auStack_9c,0x20);
                local_f0 = local_50[0];
              }
              FUN_00472b6e(auStack_48,auStack_9c,0x20);
              (*pcVar5)(local_34,4,0x40e,
                        "id=%p: PKCS#11 loaded. file:\'%s\' cryptokiVersion:%u.%u manufacturerID:\'%.*s\' flags:0x%08lX libraryDescription:\'%.*s\' libraryVersion:%u.%u C_Initialize:%s"
                        ,local_1c,pcVar4,local_c4,local_c3,local_ec,local_5c,local_a0,local_f0,
                        local_44,local_7c,local_7b,local_28);
            }
            goto LAB_004732ae;
          }
          FUN_00472a4c(local_1c,"C_GetInfo",local_30);
        }
        else {
          local_38 = (int *)aws_logger_get();
          if ((local_38 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x40e), 1 < uVar1)) {
            (**(code **)*local_38)
                      (local_38,2,0x40e,
                       "id=%p: Library implements PKCS#11 version %u.%u but %d.%d compatibility is required"
                       ,local_1c,(char)local_78,local_78._1_1_,2,0x14);
          }
          FUN_004710b0(0x431);
        }
      }
      else {
        FUN_00472a4c(local_1c,"C_GetFunctionList",local_30);
      }
    }
  }
LAB_00473242:
  local_3c = (int *)aws_logger_get();
  if ((local_3c != (int *)0x0) && (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x40e), 1 < uVar1))
  {
    if (local_24 == (char *)0x0) {
      pcVar4 = "<MAIN_PROGRAM>";
    }
    else {
      pcVar4 = local_24;
    }
    (**(code **)*local_3c)
              (local_3c,2,0x40e,"id=%p: Failed to initialize PKCS#11 library from \'%s\'",local_1c,
               pcVar4);
  }
  aws_pkcs11_lib_release(local_1c);
  local_1c = 0;
LAB_004732ae:
  aws_string_destroy(local_20);
  return local_1c;
}
