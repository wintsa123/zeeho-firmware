// 功能：内部函数：中止执行流程或报告断言失败；调用 qrcodegen_getSize、FUN_0016e914、FUN_0016e7f8、FUN_0016e6d4、FUN_0016e7b0，使用字符串 "0 <= k && k <= 9"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016e324
// 地址：0x16e324
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016e324(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  byte local_4d;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte local_21;
  int local_20;
  int local_1c;
  int local_18;
  byte local_11;
  int local_10;
  int local_c;

  local_44 = qrcodegen_getSize(param_1);
  local_c = 0;
  for (local_10 = 0; local_10 < local_44; local_10 = local_10 + 1) {
    local_11 = 0;
    local_18 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    for (local_1c = 0; local_1c < local_44; local_1c = local_1c + 1) {
      uVar1 = FUN_0016e914(param_1,local_1c,local_10);
      if (local_11 == uVar1) {
        local_18 = local_18 + 1;
        if (local_18 == 5) {
          local_c = local_c + 3;
        }
        else if (5 < local_18) {
          local_c = local_c + 1;
        }
      }
      else {
        FUN_0016e7f8(local_18,&local_6c,local_44);
        if (local_11 != 1) {
          iVar2 = FUN_0016e6d4(&local_6c,local_44);
          local_c = iVar2 * 0x28 + local_c;
        }
        local_11 = FUN_0016e914(param_1,local_1c,local_10);
        local_18 = 1;
      }
    }
    iVar2 = FUN_0016e7b0(local_11,local_18,&local_6c,local_44);
    local_c = iVar2 * 0x28 + local_c;
  }
  for (local_20 = 0; local_20 < local_44; local_20 = local_20 + 1) {
    local_21 = 0;
    local_28 = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    for (local_2c = 0; local_2c < local_44; local_2c = local_2c + 1) {
      uVar1 = FUN_0016e914(param_1,local_20,local_2c);
      if (local_21 == uVar1) {
        local_28 = local_28 + 1;
        if (local_28 == 5) {
          local_c = local_c + 3;
        }
        else if (5 < local_28) {
          local_c = local_c + 1;
        }
      }
      else {
        FUN_0016e7f8(local_28,&local_88,local_44);
        if (local_21 != 1) {
          iVar2 = FUN_0016e6d4(&local_88,local_44);
          local_c = iVar2 * 0x28 + local_c;
        }
        local_21 = FUN_0016e914(param_1,local_20,local_2c);
        local_28 = 1;
      }
    }
    iVar2 = FUN_0016e7b0(local_21,local_28,&local_88,local_44);
    local_c = iVar2 * 0x28 + local_c;
  }
  for (local_30 = 0; local_30 < local_44 + -1; local_30 = local_30 + 1) {
    for (local_34 = 0; local_34 < local_44 + -1; local_34 = local_34 + 1) {
      local_4d = FUN_0016e914(param_1,local_34,local_30);
      uVar1 = FUN_0016e914(param_1,local_34 + 1,local_30);
      if (((local_4d == uVar1) &&
          (uVar1 = FUN_0016e914(param_1,local_34,local_30 + 1), local_4d == uVar1)) &&
         (uVar1 = FUN_0016e914(param_1,local_34 + 1,local_30 + 1), local_4d == uVar1)) {
        local_c = local_c + 3;
      }
    }
  }
  local_38 = 0;
  for (local_3c = 0; local_3c < local_44; local_3c = local_3c + 1) {
    for (local_40 = 0; local_40 < local_44; local_40 = local_40 + 1) {
      iVar2 = FUN_0016e914(param_1,local_40,local_3c);
      if (iVar2 != 0) {
        local_38 = local_38 + 1;
      }
    }
  }
  local_48 = local_44 * local_44;
  uVar3 = local_48 * -10 + local_38 * 0x14;
  uVar1 = (int)uVar3 >> 0x1f;
  local_4c = __aeabi_idiv(local_48 + ((uVar3 ^ uVar1) - uVar1) + -1,local_48);
  local_4c = local_4c + -1;
  if ((local_4c < 0) || (9 < local_4c)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= k && k <= 9","qrcodegen.c",0x2c3,"getPenaltyScore");
  }
  local_c = local_4c * 10 + local_c;
  if ((local_c < 0) || (0x2732b8 < local_c)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= result && result <= 2568888L","qrcodegen.c",0x2c5,"getPenaltyScore");
  }
  return local_c;
}
