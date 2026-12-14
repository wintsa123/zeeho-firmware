// 功能：实现 qrcodegen_encodeSegmentsAdvanced：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0016d5b0、FUN_0016f1c0、memset、FUN_0016cf3c，使用字符串 "segs != NULL || len == 0"，根据条件分支处理，包含循环遍历。
// 名称：qrcodegen_encodeSegmentsAdvanced
// 地址：0x16d01e
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
qrcodegen_encodeSegmentsAdvanced
          (int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,char param_7,
          undefined4 param_8,undefined1 *param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_5c;
  uint local_50;
  uint local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  byte local_25;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;

  if ((param_1 == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("segs != NULL || len == 0","qrcodegen.c",0xce,"qrcodegen_encodeSegmentsAdvanced");
  }
  if (((param_4 < 1) || (param_5 < param_4)) || (0x28 < param_5)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qrcodegen_VERSION_MIN <= minVersion && minVersion <= maxVersion && maxVersion <= qrcodegen_VERSION_MAX"
                  ,"qrcodegen.c",0xcf,"qrcodegen_encodeSegmentsAdvanced");
  }
  if (((param_3 < 0) || (3 < param_3)) || ((param_6 < -1 || (7 < param_6)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)ecl && (int)ecl <= 3 && -1 <= (int)mask && (int)mask <= 7",
                  "qrcodegen.c",0xd0,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_14 = param_4;
  while( true ) {
    local_34 = FUN_0016d5b0(local_14,param_3);
    local_34 = local_34 << 3;
    local_38 = FUN_0016f1c0(param_1,param_2,local_14);
    if ((local_38 != 0xffffffff) && ((int)local_38 <= local_34)) break;
    if (param_5 <= local_14) {
      *param_9 = 0;
      return 0;
    }
    local_14 = local_14 + 1;
  }
  if (local_38 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dataUsedBits != -1","qrcodegen.c",0xde,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_5c = param_3;
  for (local_18 = 1; local_18 < 4; local_18 = local_18 + 1) {
    if ((param_7 != '\0') && (iVar3 = FUN_0016d5b0(local_14,local_18), (int)local_38 <= iVar3 * 8))
    {
      local_5c = local_18;
    }
  }
  iVar3 = (local_14 * 4 + 0x11) * (local_14 * 4 + 0x11);
  iVar4 = iVar3 + 7;
  iVar3 = iVar3 + 0xe;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  memset(param_9,0,(iVar3 >> 3) + 1);
  local_50 = 0;
  for (local_1c = 0; local_1c < param_2; local_1c = local_1c + 1) {
    local_48 = (undefined4 *)(local_1c * 0x10 + param_1);
    FUN_0016cf3c(*local_48,4,param_9,&local_50);
    uVar5 = local_48[1];
    uVar2 = FUN_0016f32c(*local_48,local_14);
    FUN_0016cf3c(uVar5,uVar2,param_9,&local_50);
    for (local_20 = 0; (int)local_20 < (int)local_48[3]; local_20 = local_20 + 1) {
      local_4c = (int)(uint)*(byte *)(local_48[2] + ((int)local_20 >> 3)) >> (~local_20 & 7) & 1;
      FUN_0016cf3c(local_4c,1,param_9,&local_50);
    }
  }
  if (local_38 != local_50) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen == dataUsedBits","qrcodegen.c",0xf2,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_3c = FUN_0016d5b0(local_14,local_5c);
  local_3c = local_3c * 8;
  if (local_3c < (int)local_50) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen <= dataCapacityBits","qrcodegen.c",0xf6,"qrcodegen_encodeSegmentsAdvanced"
                 );
  }
  local_24 = local_3c - local_50;
  if (4 < local_24) {
    local_24 = 4;
  }
  FUN_0016cf3c(0,local_24,param_9,&local_50);
  uVar6 = local_50 & 7;
  if (-1 < (int)-local_50) {
    uVar6 = -(-local_50 & 7);
  }
  uVar1 = -(8 - uVar6);
  uVar6 = 8 - uVar6 & 7;
  if (-1 < (int)uVar1) {
    uVar6 = -(uVar1 & 7);
  }
  FUN_0016cf3c(0,uVar6,param_9,&local_50);
  if ((local_50 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen % 8 == 0","qrcodegen.c",0xfc,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_25 = 0xec;
  while ((int)local_50 < local_3c) {
    FUN_0016cf3c(local_25,8,param_9,&local_50);
    local_25 = ~(local_25 ^ 2);
  }
  FUN_0016d408(param_9,local_14,local_5c,param_8);
  FUN_0016d934(local_14,param_9);
  iVar4 = FUN_0016d654(local_14);
  iVar3 = iVar4 + 7;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  FUN_0016df9a(param_8,iVar3 >> 3,param_9);
  FUN_0016da84(param_9,local_14);
  FUN_0016d934(local_14,param_8);
  if (param_6 == -1) {
    local_2c = 0x7fffffff;
    for (local_30 = 0; local_30 < 8; local_30 = local_30 + 1) {
      local_40 = local_30;
      FUN_0016e0ac(param_8,param_9,local_30);
      FUN_0016dcf0(local_5c,local_40,param_9);
      local_44 = FUN_0016e324(param_9);
      if (local_44 < local_2c) {
        param_6 = local_40;
        local_2c = local_44;
      }
      FUN_0016e0ac(param_8,param_9,local_40);
    }
  }
  if ((param_6 < 0) || (7 < param_6)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)mask && (int)mask <= 7","qrcodegen.c",0x118,
                  "qrcodegen_encodeSegmentsAdvanced");
  }
  FUN_0016e0ac(param_8,param_9,param_6);
  FUN_0016dcf0(local_5c,param_6,param_9);
  return 1;
}
