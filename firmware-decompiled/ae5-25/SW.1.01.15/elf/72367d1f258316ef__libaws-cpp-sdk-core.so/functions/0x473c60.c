// 功能：调用 C_FindObjects 查找匹配的私钥对象并输出密钥类型/句柄
// 名称：aws_pkcs11_lib_find_private_key
// 地址：0x473c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_pkcs11_lib_find_private_key
          (int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_70;
  int *local_6c;
  undefined4 local_68;
  int local_64;
  uint local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 *puStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  char local_19;
  undefined4 local_18;
  char local_11;

  local_19 = '\0';
  local_11 = '\0';
  local_3c = 3;
  local_18 = 1;
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_54 = 0;
  local_44 = 0;
  puStack_50 = &local_3c;
  local_4c = 4;
  if (param_3 != 0) {
    local_18 = 2;
    local_20 = &local_48;
    local_48 = 3;
    local_44 = param_3 + 8;
    uStack_40 = *(undefined4 *)(param_3 + 4);
  }
  local_24 = (**(code **)(*(int *)(param_1 + 0x14) + 0x6c))(param_2,&local_54,local_18);
  if (local_24 == 0) {
    local_11 = '\x01';
    local_5c = 0;
    local_60 = 0;
    local_24 = (**(code **)(*(int *)(param_1 + 0x14) + 0x70))(param_2,&local_5c,2,&local_60);
    if (local_24 == 0) {
      if ((local_60 == 0) || ((int)local_5c == 0)) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x40e), 1 < uVar1)) {
          (**(code **)*local_38)
                    (local_38,2,0x40e,
                     "id=%p session=%lu: Failed to find private key on PKCS#11 token which matches search criteria"
                     ,param_1,param_2);
        }
        FUN_004710b0(0x433);
      }
      else if (local_60 < 2) {
        local_28 = (int)local_5c;
        local_64 = 0;
        local_70 = 0x100;
        local_6c = &local_64;
        local_68 = 4;
        local_24 = (**(code **)(*(int *)(param_1 + 0x14) + 100))(param_2,(int)local_5c,&local_70,1);
        if (local_24 == 0) {
          if ((local_64 == 0) || (local_64 == 3)) {
            local_2c = (int *)aws_logger_get();
            if ((local_2c != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x40e), 5 < uVar1)) {
              pcVar3 = *(code **)*local_2c;
              uVar2 = FUN_004727b4(local_64);
              (*pcVar3)(local_2c,6,0x40e,"id=%p session=%lu: Found private key. type=%s",param_1,
                        param_2,uVar2);
            }
            *param_4 = local_28;
            *param_5 = local_64;
            local_19 = '\x01';
          }
          else {
            local_30 = (int *)aws_logger_get();
            if ((local_30 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x40e), 1 < uVar1)) {
              pcVar3 = *(code **)*local_30;
              uVar2 = FUN_004727b4(local_64);
              (*pcVar3)(local_30,2,0x40e,
                        "id=%p session=%lu: PKCS#11 private key type %s (0x%08lX) is currently unsupported"
                        ,param_1,param_2,uVar2,local_64);
            }
            FUN_004710b0(0x434);
          }
        }
        else {
          FUN_00472ac8(param_1,"C_GetAttributeValue",param_2,local_24);
        }
      }
      else {
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x40e), 1 < uVar1)) {
          (**(code **)*local_34)
                    (local_34,2,0x40e,
                     "id=%p session=%lu: Failed to choose private key, multiple objects on PKCS#11 token match search criteria"
                     ,param_1,param_2);
        }
        FUN_004710b0(0x433);
      }
    }
    else {
      FUN_00472ac8(param_1,"C_FindObjects",param_2,local_24);
    }
  }
  else {
    FUN_00472ac8(param_1,"C_FindObjectsInit",param_2,local_24);
  }
  if (local_11 != '\0') {
    local_24 = (**(code **)(*(int *)(param_1 + 0x14) + 0x74))(param_2);
    if ((local_24 != 0) && (local_19 != '\0')) {
      FUN_00472ac8(param_1,"C_FindObjectsFinal",param_2,local_24);
      local_19 = '\0';
    }
  }
  if (local_19 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
