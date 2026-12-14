// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e71dba、FUN_ram_02d14b68、FUN_ram_02d13d10、FUN_ram_02e71b88、FUN_ram_02d13d84，操作全局量 DAT_ram_02fba130、LAB_ram_02e6c6bc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6c5e0
// 地址：0x2e6c5e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e6c5e0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 local_58;
  undefined *local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  int local_38;

  uVar8 = FUN_ram_02e71dba();
  iVar6 = *(int *)(unaff_gp + -0x1e5e4);
  if (iVar6 == 2) {
    return uVar8;
  }
  iVar1 = FUN_ram_02d14b68(param_3,param_4,param_3,param_4);
  if (iVar1 != 0) {
    return uVar8;
  }
  iVar1 = FUN_ram_02d14b68(param_1,param_2,param_1,param_2);
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02d13d10(param_3,param_4,0,0);
    if (iVar1 != 0) {
      return uVar8;
    }
    local_58 = 1;
    local_54 = &DAT_ram_02fba130;
    if (iVar6 == 1) {
LAB_ram_02e6c6bc:
      local_38 = 0;
      local_54 = &DAT_ram_02fba130;
      local_58 = 1;
      local_40 = 0x3ff0000000000000;
      goto LAB_ram_02e6ca08;
    }
    local_38 = 0;
    local_40 = CONCAT44(param_2,param_1);
    goto LAB_ram_02e6c85a;
  }
  iVar1 = FUN_ram_02d13d10(param_1,param_2,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d13d10(param_3,param_4,0,0);
    if (iVar1 == 0) {
      local_58 = 1;
      local_54 = &DAT_ram_02fba130;
      local_40 = 0;
      if (iVar6 != 4) goto LAB_ram_02e6c6bc;
      local_38 = 0;
LAB_ram_02e6c85a:
      iVar6 = FUN_ram_02e71b88(&local_58);
      if (iVar6 != 0) goto LAB_ram_02e6ca08;
    }
    else {
      iVar1 = FUN_ram_02d14b68(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (iVar1 != 0) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d13d84(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (0 < iVar1) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d13e50(param_3,param_4,0,0);
      if (-1 < iVar1) {
        return uVar8;
      }
      local_58 = 1;
      local_54 = &DAT_ram_02fba130;
      local_38 = 0;
      if (iVar6 == 4) {
        local_40 = 0;
        goto LAB_ram_02e6c85a;
      }
      local_40 = 0xfff0000000000000;
LAB_ram_02e6c84e:
      if (iVar6 != 1) goto LAB_ram_02e6c85a;
    }
    puVar3 = (undefined4 *)FUN_ram_02e6cea4();
    uVar5 = 0x21;
  }
  else {
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff;
    iVar1 = FUN_ram_02d14b68((int)uVar8,uVar7,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_ram_02d13d84((int)uVar8,uVar7,0xffffffff,0x7fefffff), iVar1 < 1)) {
LAB_ram_02e6c93e:
      iVar1 = FUN_ram_02d13d10(uVar8,0,0);
      if (iVar1 != 0) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d14b68(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (iVar1 != 0) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d13d84(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (0 < iVar1) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d14b68(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (iVar1 != 0) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d13d84(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (0 < iVar1) {
        return uVar8;
      }
      local_58 = 4;
      local_54 = &DAT_ram_02fba130;
      local_40._0_4_ = 0;
      local_40._4_4_ = 0;
      local_38 = 0;
    }
    else {
      iVar1 = FUN_ram_02d14b68(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (iVar1 != 0) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d13d84(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
      if (0 < iVar1) {
        return uVar8;
      }
      iVar1 = FUN_ram_02d14b68(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar1 != 0) ||
         (iVar2 = FUN_ram_02d13d84(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), 0 < iVar2))
      goto LAB_ram_02e6c93e;
      local_38 = FUN_ram_02d14b68(uVar8,uVar8);
      if (local_38 != 0) {
        local_58 = 1;
        local_54 = &DAT_ram_02fba130;
        local_38 = iVar1;
        if (iVar6 != 4) {
          local_40 = FUN_ram_02d136b8(0,0,0,0);
          goto LAB_ram_02e6c84e;
        }
        local_40 = 0;
        goto LAB_ram_02e6c85a;
      }
      local_54 = &DAT_ram_02fba130;
      local_58 = 3;
      if (iVar6 == 4) {
        local_40._0_4_ = 0xe0000000;
        local_40._4_4_ = 0x47efffff;
        iVar6 = FUN_ram_02d13e50(param_1,param_2,0,0);
        if (iVar6 < 0) {
          uVar8 = FUN_ram_02e6c3c2(param_3,param_4,0xffffffff);
          uVar9 = FUN_ram_02e71b92();
          iVar6 = FUN_ram_02d13d10(uVar9,uVar8);
          if (iVar6 != 0) {
            local_40._0_4_ = 0xe0000000;
            local_40._4_4_ = 0xc7efffff;
          }
        }
      }
      else {
        local_40._0_4_ = 0;
        local_40._4_4_ = 0x7ff00000;
        iVar6 = FUN_ram_02d13e50(param_1,param_2,0,0);
        if (iVar6 < 0) {
          uVar8 = FUN_ram_02e6c3c2(param_3,param_4,0xffffffff);
          uVar9 = FUN_ram_02e71b92();
          iVar6 = FUN_ram_02d13d10(uVar9,uVar8);
          if (iVar6 != 0) {
            local_40._4_4_ = 0xfff00000;
            local_40._0_4_ = 0;
          }
        }
      }
      iVar6 = *(int *)(unaff_gp + -0x1e5e4);
    }
    if (iVar6 != 1) {
      iVar6 = FUN_ram_02e71b88(&local_58);
      if (iVar6 != 0) goto LAB_ram_02e6ca08;
    }
    puVar3 = (undefined4 *)FUN_ram_02e6cea4();
    uVar5 = 0x22;
  }
  *puVar3 = uVar5;
LAB_ram_02e6ca08:
  iVar6 = local_38;
  if (local_38 != 0) {
    piVar4 = (int *)FUN_ram_02e6cea4();
    *piVar4 = iVar6;
  }
  return local_40;
}
