// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018a60、FUN_00018900、FUN_00015644、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%0 address %1 which does not point to an obje…"，并访问全局量 PTR_s_load_of_00055344，根据条件分支处理。
// 名称：FUN_00017f90
// 地址：0x17f90
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00017f90(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined4 uStack_104;
  int local_100;
  undefined4 uStack_fc;
  char *local_f8;
  int local_f0;
  undefined *local_e8;
  int iStack_e4;
  undefined4 local_e0;
  int local_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int local_44;
  char *local_3c;
  int local_38;

  iVar2 = FUN_00018a60(param_2,param_1[4]);
  if ((iVar2 == 0) &&
     ((FUN_00018900(&local_15c,param_2), local_15c == 0 ||
      (iVar2 = FUN_00015644(local_15c), iVar2 == 0)))) {
    puVar4 = param_1 + 2;
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = 0xffffffff;
    DataMemoryBarrier(0x1b);
    uVar5 = param_1[1];
    uVar6 = *param_1;
    local_150 = uVar6;
    local_14c = uVar5;
    local_148 = uVar3;
    iVar2 = FUN_000177dc(uVar6,uVar5,uVar3,param_4,param_5,param_6,0x18);
    if (iVar2 == 0) {
      local_118 = 1;
      local_114 = uVar6;
      local_110 = uVar5;
      local_10c = uVar3;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar6,uVar5,uVar3,local_108,uStack_104,0x18
                  );
      local_118 = 1;
      local_f8 = "%0 address %1 which does not point to an object of type %2";
      uStack_fc = 0x18;
      local_e0 = 5;
      local_e8 = (&PTR_s_load_of_00055344)[*(byte *)(param_1 + 5)];
      local_70 = 2;
      local_114 = uVar6;
      local_110 = uVar5;
      local_10c = uVar3;
      local_100 = iVar2;
      local_f0 = iVar2;
      local_d8 = param_2;
      local_6c = iVar2;
      iStack_68 = iVar2;
      local_64 = iVar2;
      iStack_60 = iVar2;
      local_54 = iVar2;
      iStack_50 = iVar2;
      local_4c = iVar2;
      iStack_48 = iVar2;
      local_3c = (char *)iVar2;
      local_38 = iVar2;
      FUN_00014b14(&local_118,param_1[3]);
      FUN_00014c98(&local_118);
      local_108 = param_2;
      local_5c = param_2;
      if (local_15c == 0) {
        if (local_158 + 0x100000U < 0x200001) {
          local_f8 = "object has invalid vptr";
          local_3c = "invalid vptr";
        }
        else {
          local_f8 = "object has a possibly invalid vptr: abs(offset to top) too big";
          local_3c = "possibly invalid vptr";
        }
        local_118 = 2;
        local_100 = 1;
        uStack_fc = 0x18;
        local_70 = 1;
        local_f0 = 1;
        local_38 = 1;
        local_44 = param_2 + 4;
        local_6c = 2;
        local_54 = 2;
        local_114 = local_15c;
        local_110 = local_15c;
        local_10c = local_15c;
        local_e8 = (undefined *)local_15c;
        iStack_68 = local_15c;
        local_64 = local_15c;
        iStack_60 = local_15c;
        iStack_50 = local_15c;
        local_4c = local_15c;
        iStack_48 = local_15c;
        FUN_00014c98(&local_118);
      }
      else if (local_158 == 0) {
        local_118 = 2;
        local_114 = local_158;
        local_100 = 1;
        uStack_fc = 0x18;
        local_70 = 1;
        local_f0 = 1;
        local_e8 = (undefined *)local_15c;
        local_44 = param_2 + 4;
        local_38 = 1;
        local_110 = local_158;
        local_10c = local_158;
        local_6c = 2;
        iStack_68 = local_158;
        local_64 = local_158;
        iStack_60 = local_158;
        local_54 = 2;
        iStack_50 = local_158;
        local_4c = local_158;
        iStack_48 = local_158;
        local_f8 = "object is of type %0";
        local_3c = "vptr for %0";
        FUN_00014c98(&local_118);
      }
      else {
        local_f0 = 2;
        local_e0 = 1;
        local_44 = param_2 + 4;
        local_c8 = local_154;
        local_118 = 2;
        local_100 = 1;
        uStack_fc = 0x18;
        local_108 = param_2 - local_158;
        iStack_e4 = local_158 >> 0x1f;
        local_d8 = local_15c;
        local_d0 = 1;
        local_38 = 1;
        local_6c = 2;
        local_54 = 2;
        local_f8 = "object is base class subobject at offset %0 within object of type %1";
        local_3c = "vptr for %2 base class of %1";
        local_e8 = (undefined *)local_158;
        local_70 = 3;
        local_114 = iVar2;
        local_110 = iVar2;
        local_10c = iVar2;
        iStack_68 = iVar2;
        local_64 = iVar2;
        iStack_60 = iVar2;
        iStack_50 = iVar2;
        local_4c = iVar2;
        iStack_48 = iVar2;
        FUN_00014c98(&local_118);
      }
      FUN_000154f0(auStack_144);
      return 1;
    }
  }
  return 0;
}
