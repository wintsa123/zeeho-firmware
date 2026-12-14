// 功能：内部函数：中止执行流程或报告断言失败；调用 qrcodegen_getSize、FUN_0016e9a4、FUN_0016ea78、FUN_0016deb0、__assert_fail，使用字符串 "bits >> 18 == 0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016da84
// 地址：0x16da84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016da84(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte abStack_50 [8];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_40 = qrcodegen_getSize(param_1);
  for (local_c = 7; local_c < local_40 + -7; local_c = local_c + 2) {
    FUN_0016e9a4(param_1,6,local_c,0);
    FUN_0016e9a4(param_1,local_c,6,0);
  }
  for (local_10 = -4; local_10 < 5; local_10 = local_10 + 1) {
    for (local_14 = -4; local_14 < 5; local_14 = local_14 + 1) {
      local_18 = local_14;
      if (local_14 < 0) {
        local_18 = -local_14;
      }
      iVar2 = local_10;
      if (local_10 < 0) {
        iVar2 = -local_10;
      }
      if ((local_18 < iVar2) && (local_18 = local_10, local_10 < 0)) {
        local_18 = -local_10;
      }
      if ((local_18 == 2) || (local_18 == 4)) {
        FUN_0016ea78(param_1,local_14 + 3,local_10 + 3,0);
        FUN_0016ea78(param_1,local_40 + -4 + local_14,local_10 + 3,0);
        FUN_0016ea78(param_1,local_14 + 3,local_40 + -4 + local_10,0);
      }
    }
  }
  local_44 = FUN_0016deb0(param_2,abStack_50);
  for (local_1c = 0; local_1c < local_44; local_1c = local_1c + 1) {
    for (local_20 = 0; local_20 < local_44; local_20 = local_20 + 1) {
      if ((((local_1c != 0) || (local_20 != 0)) && ((local_1c != 0 || (local_20 != local_44 + -1))))
         && ((local_1c != local_44 + -1 || (local_20 != 0)))) {
        for (local_24 = -1; local_24 < 2; local_24 = local_24 + 1) {
          for (local_28 = -1; local_28 < 2; local_28 = local_28 + 1) {
            if ((local_28 == 0) && (local_24 == 0)) {
              uVar1 = 1;
            }
            else {
              uVar1 = 0;
            }
            FUN_0016e9a4(param_1,(uint)abStack_50[local_1c] + local_28,
                         (uint)abStack_50[local_20] + local_24,uVar1);
          }
        }
      }
    }
  }
  if (6 < (int)param_2) {
    local_2c = param_2;
    for (local_30 = 0; local_30 < 0xc; local_30 = local_30 + 1) {
      local_2c = ((int)local_2c >> 0xb) * 0x1f25 ^ local_2c << 1;
    }
    local_34 = param_2 << 0xc | local_2c;
    if ((int)local_34 >> 0x12 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits >> 18 == 0","qrcodegen.c",0x1f2,"drawLightFunctionModules");
    }
    for (local_38 = 0; local_38 < 6; local_38 = local_38 + 1) {
      for (local_3c = 0; local_3c < 3; local_3c = local_3c + 1) {
        local_48 = local_40 + -0xb + local_3c;
        FUN_0016e9a4(param_1,local_48,local_38,(local_34 & 1) != 0);
        FUN_0016e9a4(param_1,local_38,local_48,(local_34 & 1) != 0);
        local_34 = (int)local_34 >> 1;
      }
    }
  }
  return;
}
