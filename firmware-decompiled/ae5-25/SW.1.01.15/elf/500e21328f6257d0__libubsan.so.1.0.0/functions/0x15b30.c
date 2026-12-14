// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "negation of %0 cannot be represented in type …"，并访问全局量 LAB_00015b84，根据条件分支处理。
// 名称：FUN_00015b30
// 地址：0x15b30
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00015b30(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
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

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar4;
  if ((*(short *)param_1[3] == 0) && ((int)((uint)(ushort)((short *)param_1[3])[1] << 0x1f) < 0)) {
    if ((param_3 & 0xff) == 0) {
      bVar1 = true;
      uVar5 = 5;
LAB_00015b84:
      if (iVar4 == -1) {
        return;
      }
      iVar2 = FUN_00015694(uVar5,param_4,uVar6);
      if (iVar2 != 0) {
        return;
      }
      if (!bVar1) goto LAB_00015b9c;
    }
    else {
      uVar5 = 5;
    }
    local_118 = 1;
    FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar4,local_108,uStack_104,uVar5)
    ;
    local_f8 =
    "negation of %0 cannot be represented in type %1; cast to an unsigned type to negate this value to itself"
    ;
    local_fc = uVar5;
  }
  else {
    uVar5 = 6;
    bVar1 = false;
    if ((param_3 & 0xff) == 0) goto LAB_00015b84;
LAB_00015b9c:
    if (DAT_00057d00._1_1_ != '\0') {
      return;
    }
    local_118 = 1;
    FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar4,local_108,uStack_104,uVar5)
    ;
    local_f8 = "negation of %0 cannot be represented in type %1";
    local_fc = uVar5;
  }
  uStack_38 = 0;
  local_118 = 1;
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar4;
  local_100 = uStack_38;
  local_70 = uStack_38;
  uStack_6c = uStack_38;
  local_68 = uStack_38;
  uStack_64 = uStack_38;
  local_60 = uStack_38;
  local_54 = uStack_38;
  uStack_50 = uStack_38;
  local_4c = uStack_38;
  uStack_48 = uStack_38;
  local_3c = uStack_38;
  uVar6 = FUN_00014b5c(&local_118);
  FUN_00014b14(uVar6,param_1[3]);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}
