// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018bac、FUN_000154b4，使用字符串 "division of %0 by -1 cannot be represented in…"，并访问全局量 LAB_00015fb2，根据条件分支处理。
// 名称：FUN_00015ea0
// 地址：0x15ea0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00015ea0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  short *local_154;
  undefined4 local_150;
  short *local_14c;
  undefined4 local_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  int local_fc;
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

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  local_154 = (short *)param_1[3];
  uVar5 = *param_1;
  uVar7 = param_1[1];
  local_150 = param_2;
  local_14c = local_154;
  local_148 = param_3;
  local_114 = uVar5;
  local_110 = uVar7;
  local_10c = iVar4;
  if (*local_154 == 0) {
    if (-1 < (int)((uint)(ushort)local_154[1] << 0x1f)) {
LAB_00015fb2:
      iVar6 = 7;
      goto joined_r0x00015f10;
    }
    lVar8 = FUN_00018bac();
    if (lVar8 != -1) {
      if (*(short *)param_1[3] != 0) goto LAB_00015f08;
      goto LAB_00015fb2;
    }
    iVar6 = 5;
    if ((param_4 & 0xff) == 0) goto LAB_00015f12;
    local_118 = 1;
    FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar5,uVar7,iVar4,local_108,uStack_104,5);
LAB_0001603c:
    local_f8 = "division of %0 by -1 cannot be represented in type %1";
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
    local_fc = 5;
    local_118 = 1;
    local_114 = uVar5;
    local_110 = uVar7;
    local_10c = iVar4;
    uVar5 = FUN_00014b5c(&local_118,&local_154);
    FUN_00014b14(uVar5,param_1[3]);
    FUN_00014c98(&local_118);
  }
  else {
LAB_00015f08:
    iVar6 = 8;
joined_r0x00015f10:
    if ((param_4 & 0xff) == 0) {
LAB_00015f12:
      if ((iVar4 == -1) || (iVar2 = FUN_00015694(iVar6,param_5,uVar5), iVar2 != 0)) {
        return;
      }
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar5,uVar7,iVar4,local_108,uStack_104,
                   iVar6);
      if (iVar6 == 5) goto LAB_0001603c;
    }
    else {
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar5,uVar7,iVar4,local_108,uStack_104,
                   iVar6);
    }
    local_f8 = "division by zero";
    local_118 = 1;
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
    local_114 = uVar5;
    local_110 = uVar7;
    local_10c = iVar4;
    local_fc = iVar6;
    FUN_00014c98(&local_118);
  }
  FUN_000154f0(auStack_144);
  return;
}
