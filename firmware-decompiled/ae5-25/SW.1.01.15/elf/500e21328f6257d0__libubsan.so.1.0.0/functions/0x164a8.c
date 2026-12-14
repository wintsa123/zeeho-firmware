// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018bac、FUN_00015694，使用字符串 "left shift of negative value %0"，并访问全局量 LAB_000165fc，根据条件分支处理。
// 名称：FUN_000164a8
// 地址：0x164a8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000164a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint local_15c;
  ushort *local_154;
  undefined4 local_150;
  ushort *local_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  uint local_100;
  undefined4 local_fc;
  char *local_f8;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint local_54;
  uint uStack_50;
  uint local_4c;
  uint uStack_48;
  uint local_3c;
  uint uStack_38;

  piVar5 = param_1 + 2;
  do {
    ExclusiveAccess(piVar5);
    iVar7 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = -1;
  DataMemoryBarrier(0x1b);
  local_14c = (ushort *)param_1[4];
  uVar9 = *param_1;
  local_154 = (ushort *)param_1[3];
  uVar4 = param_1[1];
  local_150 = param_2;
  uStack_148 = param_3;
  local_114 = uVar9;
  local_110 = uVar4;
  local_10c = iVar7;
  if (((*local_14c == 0) && ((int)((uint)local_14c[1] << 0x1f) < 0)) &&
     (FUN_00018bac(&local_14c), extraout_r1_00 < 0)) {
LAB_000165fc:
    iVar6 = 0xd;
    if ((param_4 & 0xff) == 0) {
LAB_00016604:
      if (iVar7 == -1) {
        return;
      }
      iVar3 = FUN_00015694(iVar6,param_5,uVar9);
      if (iVar3 != 0) {
        return;
      }
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar9,uVar4,iVar7,local_108,uStack_104,
                   iVar6);
      if (iVar6 != 0xd) {
        if (*local_154 == 0) {
          local_15c = 0;
LAB_00016578:
          if (((int)((uint)local_154[1] << 0x1f) < 0) && (FUN_00018bac(&local_154), extraout_r1 < 0)
             ) {
            local_f8 = "left shift of negative value %0";
            local_118 = 1;
            local_fc = 0xc;
            local_100 = local_15c;
            local_70 = local_15c;
            uStack_6c = local_15c;
            local_68 = local_15c;
            uStack_64 = local_15c;
            local_60 = local_15c;
            local_54 = local_15c;
            uStack_50 = local_15c;
            local_4c = local_15c;
            uStack_48 = local_15c;
            local_3c = local_15c;
            uStack_38 = local_15c;
            local_114 = uVar9;
            local_110 = uVar4;
            local_10c = iVar7;
            FUN_00014b5c(&local_118,&local_154);
            FUN_00014c98(&local_118);
            goto LAB_000165dc;
          }
        }
        goto LAB_0001658e;
      }
    }
    else {
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar9,uVar4,iVar7,local_108,uStack_104,0xd)
      ;
    }
    uVar8 = (uint)*local_14c;
    if (((uVar8 == 0) && ((int)((uint)local_14c[1] << 0x1f) < 0)) &&
       (FUN_00018bac(&local_14c), extraout_r1_01 < 0)) {
      local_f8 = "shift exponent %0 is negative";
      local_118 = 1;
      local_fc = 0xd;
      local_114 = uVar9;
      local_110 = uVar4;
      local_10c = iVar7;
      local_100 = uVar8;
      local_70 = uVar8;
      uStack_6c = uVar8;
      local_68 = uVar8;
      uStack_64 = uVar8;
      local_60 = uVar8;
      local_54 = uVar8;
      uStack_50 = uVar8;
      local_4c = uVar8;
      uStack_48 = uVar8;
      local_3c = uVar8;
      uStack_38 = uVar8;
      FUN_00014b5c(&local_118,&local_14c);
      FUN_00014c98(&local_118);
    }
    else {
      local_f8 = "shift exponent %0 is too large for %1-bit type %2";
      local_118 = 1;
      local_fc = 0xd;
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
      local_114 = uVar9;
      local_110 = uVar4;
      local_10c = iVar7;
      iVar7 = FUN_00014b5c(&local_118,&local_14c);
      if (*(short *)param_1[3] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                     ,0x7b,"((isIntegerTy())) != (0)");
      }
      uVar1 = ((short *)param_1[3])[1];
      iVar6 = *(int *)(iVar7 + 0xa8);
      if (iVar6 == 8) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0xbf,"((NumArgs != MaxArgs)) != (0)");
      }
      iVar3 = iVar6 * 0x10 + 0x28;
      *(int *)(iVar7 + 0xa8) = iVar6 + 1;
      iVar6 = iVar7 + iVar3;
      *(undefined4 *)(iVar7 + iVar3) = 2;
      *(int *)(iVar6 + 8) = 1 << ((int)(uint)uVar1 >> 1 & 0xffU);
      *(undefined4 *)(iVar6 + 0xc) = 0;
      FUN_00014b14();
      FUN_00014c98(&local_118);
    }
  }
  else {
    uVar10 = FUN_00018d20(&local_14c);
    iVar6 = (int)((ulonglong)uVar10 >> 0x20);
    if (*(short *)param_1[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                   ,0x7b,"((isIntegerTy())) != (0)",iVar6,0,0);
    }
    if (iVar6 != 0 ||
        (uint)(1 << ((int)(uint)(ushort)((short *)param_1[3])[1] >> 1 & 0xffU)) <= (uint)uVar10)
    goto LAB_000165fc;
    iVar6 = 0xc;
    if ((param_4 & 0xff) == 0) goto LAB_00016604;
    local_118 = 1;
    FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar9,uVar4,iVar7,local_108,uStack_104,0xc);
    local_15c = (uint)*local_154;
    if (local_15c == 0) goto LAB_00016578;
LAB_0001658e:
    local_f8 = "left shift of %0 by %1 places cannot be represented in type %2";
    local_118 = 1;
    local_fc = 0xc;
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
    local_114 = uVar9;
    local_110 = uVar4;
    local_10c = iVar7;
    uVar4 = FUN_00014b5c(&local_118,&local_154);
    uVar4 = FUN_00014b5c(uVar4,&local_14c);
    FUN_00014b14(uVar4,param_1[3]);
    FUN_00014c98(&local_118);
  }
LAB_000165dc:
  FUN_000154f0(auStack_144);
  return;
}
