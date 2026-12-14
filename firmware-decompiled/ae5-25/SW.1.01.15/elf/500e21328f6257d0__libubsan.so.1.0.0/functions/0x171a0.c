// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a4d0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694，使用字符串 "non-virtual pointer to member function call"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000171a0
// 地址：0x171a0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000171a0(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_150;
  char *local_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  if (1 < *param_1 - 4) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  pbVar7 = param_1 + 0xc;
  do {
    ExclusiveAccess(pbVar7);
    iVar8 = *(int *)pbVar7;
    bVar1 = (bool)hasExclusiveAccess(pbVar7);
  } while (!bVar1);
  pbVar7[0] = 0xff;
  pbVar7[1] = 0xff;
  pbVar7[2] = 0xff;
  pbVar7[3] = 0xff;
  DataMemoryBarrier(0x1b);
  uVar9 = *(undefined4 *)(param_1 + 4);
  uVar10 = *(undefined4 *)(param_1 + 8);
  if (((param_3 & 0xff) == 0) &&
     ((iVar8 == -1 || (iVar3 = FUN_00015694(0x19,param_4,uVar9), iVar3 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar9;
  local_110 = uVar10;
  local_10c = iVar8;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar9,uVar10,iVar8,local_108,local_104,0x19);
  if (*param_1 == 5) {
    local_150 = "non-virtual pointer to member function call";
  }
  else {
    local_150 = "indirect function call";
  }
  local_118 = 1;
  local_f8 = "control flow integrity check for type %0 failed during %1";
  local_fc = 0x19;
  local_100 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_114 = uVar9;
  local_110 = uVar10;
  local_10c = iVar8;
  iVar3 = FUN_00014b14(&local_118,*(undefined4 *)(param_1 + 0x10));
  iVar6 = *(int *)(iVar3 + 0xa8);
  if (iVar6 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar3,0,0);
  }
  iVar5 = iVar6 * 0x10 + 0x28;
  *(int *)(iVar3 + 0xa8) = iVar6 + 1;
  *(undefined4 *)(iVar3 + iVar5) = 0;
  *(char **)(iVar3 + iVar5 + 8) = local_150;
  FUN_00014c98(&local_118);
  iVar3 = FUN_00014afc(param_2);
  local_e8 = *(char **)(iVar3 + 0x14);
  if (local_e8 == (char *)0x0) {
    local_e8 = "(unknown)";
  }
  local_f8 = "%0 defined here";
  local_118 = 3;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_f0 = 0;
  local_100 = 1;
  local_70 = 1;
  local_fc = 0x19;
  local_104 = iVar3;
  FUN_00014c98(&local_118);
  pcVar12 = *(char **)(iVar3 + 8);
  if (pcVar12 == (char *)0x0) {
    pcVar12 = "(unknown)";
  }
  uVar4 = FUN_00028e48();
  local_148 = (char *)0x0;
  iVar6 = FUN_00029128(uVar4,param_4,&local_148,&local_118);
  if (iVar6 == 0) {
    iVar6 = FUN_0001f9a0("(unknown)",pcVar12);
    pcVar11 = "(unknown)";
    pcVar2 = local_e8;
  }
  else {
    pcVar11 = local_148;
    if (local_148 == (char *)0x0) {
      pcVar11 = "(unknown)";
    }
    iVar6 = FUN_0001f9a0(pcVar11,pcVar12);
    pcVar2 = local_e8;
  }
  local_e8 = pcVar11;
  if (iVar6 != 0) {
    local_f8 = "check failed in %0, destination function located in %1";
    local_118 = 1;
    local_100 = 1;
    local_fc = 0x19;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    local_e0 = 0;
    local_70 = 2;
    local_114 = uVar9;
    local_110 = uVar10;
    local_10c = iVar8;
    local_d8 = pcVar12;
    FUN_00014c98(&local_118);
    pcVar2 = local_e8;
  }
  local_e8 = pcVar2;
  FUN_0002850c(iVar3);
  FUN_000154f0(auStack_144);
  return;
}
