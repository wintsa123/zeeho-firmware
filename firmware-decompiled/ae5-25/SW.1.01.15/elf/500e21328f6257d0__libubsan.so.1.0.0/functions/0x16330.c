// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f840、FUN_0002a528、FUN_00014afc、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016330
// 地址：0x16330
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016330(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *local_178;
  int local_174;
  undefined4 local_16c;
  undefined4 local_14c;
  undefined1 auStack_144 [44];
  byte *local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int local_10c;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;
  char local_8;

  FUN_0001f840(&local_118,param_1,4);
  uVar3 = (uint)local_118[1];
  if (((*local_118 + uVar3 < 2) || (*local_118 == 0xff)) || (uVar3 == 0xff)) {
    if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0x2b,"((CallerPC)) != (0)",uVar3,0,0);
    }
    iVar5 = 0;
    uVar8 = 0;
    iVar2 = FUN_00014afc(param_4 - 3U & 0xfffffffe);
    uVar7 = *param_1;
    local_16c = param_1[1];
    uVar6 = 0;
    local_178 = (byte *)0x3;
    local_174 = iVar2;
  }
  else {
    piVar4 = param_1 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = -1;
    DataMemoryBarrier(0x1b);
    local_8 = (char)param_3;
    uVar6 = *param_1;
    uVar8 = param_1[1];
    if (local_8 == '\0') {
      if (iVar5 == -1) {
        return;
      }
      iVar2 = FUN_00015694(0x12,param_4,uVar6);
      if (iVar2 != 0) {
        return;
      }
    }
    local_178 = (byte *)0x1;
    local_16c = param_1[4];
    iVar2 = 0;
    uVar7 = param_1[3];
  }
  FUN_000154b4(auStack_144,param_3,param_4,param_5,local_178,uVar6,uVar8,iVar5,local_14c,local_174,
               0x12);
  local_f8 = "%0 is outside the range of representable values of type %2";
  local_118 = local_178;
  local_fc = 0x12;
  local_100 = 0;
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_104 = local_174;
  local_114 = uVar6;
  uStack_110 = uVar8;
  local_10c = iVar5;
  uVar6 = FUN_00014b5c(&local_118);
  uVar6 = FUN_00014b14(uVar6,uVar7);
  FUN_00014b14(uVar6,local_16c);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  if (iVar2 == 0) {
    return;
  }
  FUN_0002850c(iVar2);
  return;
}
