// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0016d654、FUN_0016d5b0、__aeabi_idivmod、__aeabi_idiv，使用字符串 "0 <= (int)ecl && (int)ecl < 4 && qrcodegen_VE…"，并访问全局量 UNK_002c7848，根据条件分支处理。
// 名称：FUN_0016d408
// 地址：0x16d408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016d408(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  undefined1 auStack_60 [32];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  if ((((param_3 < 0) || (3 < param_3)) || (param_2 < 1)) || (0x28 < param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)ecl && (int)ecl < 4 && qrcodegen_VERSION_MIN <= version && version <= qrcodegen_VERSION_MAX"
                  ,"qrcodegen.c",0x128,"addEccAndInterleave");
  }
  local_24 = (int)(char)(&UNK_002c7848)[param_2 + param_3 * 0x29];
  local_28 = (int)(char)(&DAT_002c77a4)[param_2 + param_3 * 0x29];
  iVar1 = FUN_0016d654(param_2);
  local_2c = iVar1 + 7;
  if (-1 < iVar1) {
    local_2c = iVar1;
  }
  local_2c = local_2c >> 3;
  local_30 = FUN_0016d5b0(param_2,param_3);
  __aeabi_idivmod(local_2c,local_24);
  local_34 = local_24 - extraout_r1;
  local_38 = __aeabi_idiv(local_2c,local_24);
  local_38 = local_38 - local_28;
  FUN_0016d71c(local_28,auStack_60);
  local_c = param_1;
  for (local_10 = 0; local_10 < local_24; local_10 = local_10 + 1) {
    local_3c = local_38 + (uint)(local_34 <= local_10);
    local_40 = local_30 + param_1;
    FUN_0016d7f0(local_c,local_3c,auStack_60,local_28,local_40);
    local_18 = local_10;
    for (local_14 = 0; local_14 < local_3c; local_14 = local_14 + 1) {
      if (local_14 == local_38) {
        local_18 = local_18 - local_34;
      }
      *(undefined1 *)(local_18 + param_4) = *(undefined1 *)(local_c + local_14);
      local_18 = local_24 + local_18;
    }
    local_20 = local_10 + local_30;
    for (local_1c = 0; local_1c < local_28; local_1c = local_1c + 1) {
      *(undefined1 *)(local_20 + param_4) = *(undefined1 *)(local_40 + local_1c);
      local_20 = local_24 + local_20;
    }
    local_c = local_3c + local_c;
  }
  return;
}
