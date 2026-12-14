// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "variable length array bound evaluates to non-…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015dbc
// 地址：0x15dbc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00015dbc(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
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
  uVar5 = *param_1;
  uVar6 = param_1[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar4 == -1 || (iVar2 = FUN_00015694(0x11,param_4,uVar5), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar5;
  uStack_110 = uVar6;
  local_10c = iVar4;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar5,uVar6,iVar4,local_108,uStack_104,0x11);
  local_100 = 0;
  local_f8 = "variable length array bound evaluates to non-positive value %0";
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
  local_118 = 1;
  local_fc = 0x11;
  local_114 = uVar5;
  uStack_110 = uVar6;
  local_10c = iVar4;
  FUN_00014b5c(&local_118);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}
