// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、VectorShiftRight、__aeabi_ldivmod、FUN_41b52ee8、FUN_41b52f3c，操作全局量 LAB_41b5326e，根据条件分支处理。
// 名称：FUN_41b52f90
// 地址：0x41b52f90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b52f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5
                 ,int *param_6,int param_7)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int local_70;
  undefined4 local_68;
  undefined4 local_64;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  uVar2 = param_5[1];
  iVar11 = (int)uVar2 >> 8;
  uVar15 = param_6[1];
  iVar10 = (int)uVar15 >> 8;
  uVar3 = param_4[1];
  iVar12 = (int)uVar3 >> 8;
  uVar4 = ~uVar3 & 0xff;
  local_38 = 0;
  local_34 = 0;
  iVar13 = uVar2 - uVar3;
  iVar5 = *param_5;
  iVar6 = *param_4;
  iVar7 = iVar5 - iVar6;
  if (uVar2 == uVar3) {
    local_68 = 0;
  }
  else {
    local_68 = __aeabi_idiv(iVar7 * 0x100,iVar13);
    local_38 = __aeabi_idiv(iVar7 * uVar4,iVar13);
    local_38 = local_38 + iVar6;
  }
  iVar14 = uVar15 - uVar3;
  iVar8 = *param_6;
  iVar9 = iVar8 - iVar6;
  if (uVar15 == uVar3) {
    local_64 = 0;
  }
  else {
    local_64 = __aeabi_idiv(iVar9 * 0x100,iVar14);
    local_34 = __aeabi_idiv(iVar9 * uVar4,iVar14);
    local_34 = iVar6 + local_34;
  }
  local_70 = iVar13 * iVar9 - iVar7 * iVar14;
  if (local_70 != 0) {
    iVar6 = param_7 * (uVar2 - uVar15);
    uVar16 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
    local_70 = __aeabi_ldivmod((uint)uVar16 << 8,
                               (int)((ulonglong)uVar16 >> 0x20) << 8 | (uint)uVar16 >> 0x18,local_70
                               ,local_70 >> 0x1f);
  }
  iVar6 = param_7;
  if (iVar10 < iVar12) {
    if (iVar11 < iVar12) {
      iVar5 = param_7 << 8;
      if (iVar10 < iVar11) {
        piVar18 = &local_34;
        local_2c[0] = __aeabi_idiv(param_7 * uVar4,iVar13);
        iVar6 = local_70;
        uVar1 = __aeabi_idiv(iVar5,iVar13);
        FUN_41b52ee8(param_1,param_2,param_3,iVar11,iVar12,&local_38,local_68,piVar18,local_64,
                     local_2c,uVar1,iVar6);
        iVar12 = *param_5;
        iVar5 = param_6[1];
        iVar7 = iVar12 - *param_6;
        iVar6 = param_5[1];
        local_38 = __aeabi_idiv(iVar7 * (~uVar15 & 0xff));
        uVar20 = 0;
        puVar19 = &param_7;
        local_38 = local_38 + iVar12;
        uVar1 = __aeabi_idiv(iVar7 * 0x100,iVar6 - iVar5);
        FUN_41b52ee8(param_1,param_2,param_3,iVar10,iVar11,&local_38,uVar1,piVar18,local_64,puVar19,
                     uVar20,local_70);
        return;
      }
      local_2c[0] = __aeabi_idiv(param_7 * uVar4,iVar14);
      iVar6 = local_70;
      uVar1 = __aeabi_idiv(iVar5,iVar14);
      FUN_41b52f3c(param_1,param_2,param_3,iVar10,iVar12,&local_38,local_68,&local_34,local_64,
                   local_2c,uVar1,iVar6);
      if (iVar11 == iVar10) {
        return;
      }
      iVar12 = *param_6;
      iVar5 = param_6[1];
      iVar6 = param_5[1];
      iVar7 = *param_5 - iVar12;
      local_34 = __aeabi_idiv(iVar7 * (~uVar2 & 0xff));
      uVar20 = 0;
      puVar19 = &param_7;
      local_34 = local_34 + iVar12;
      uVar1 = __aeabi_idiv(iVar7 * 0x100,iVar6 - iVar5);
      FUN_41b52f3c(param_1,param_2,param_3,iVar11,iVar10,&local_38,local_68,&local_34,uVar1,puVar19,
                   uVar20,local_70);
      return;
    }
    uVar1 = __aeabi_idiv((iVar5 - iVar8) * 0x100);
    local_30 = __aeabi_idiv((iVar5 - iVar8) * ((uVar3 | 0xff) - uVar15),uVar2 - uVar15);
    puVar19 = &param_7;
    local_30 = local_30 + iVar8;
    local_2c[0] = local_30;
    FUN_41b52ee8(param_1,param_2,param_3,iVar10,iVar12,&local_30,uVar1,&local_34,local_64,puVar19,0,
                 local_70);
    if (iVar11 == iVar12) {
      return;
    }
    uVar20 = 0;
    piVar18 = &local_38;
    piVar17 = local_2c;
    iVar10 = iVar12;
LAB_41b5326e:
    FUN_41b52304(param_1,param_2,param_3,iVar10,iVar11,piVar17,uVar1,piVar18,local_68,puVar19,uVar20
                 ,local_70);
  }
  else {
    if (iVar11 < iVar12) {
      uVar1 = __aeabi_idiv((iVar5 - iVar8) * 0x100,uVar2 - uVar15);
      local_30 = __aeabi_idiv((iVar5 - iVar8) * ((uVar3 | 0xff) - uVar2),uVar2 - uVar15);
      puVar19 = &param_7;
      local_30 = local_30 + iVar5;
      local_2c[0] = local_30;
      FUN_41b52f3c(param_1,param_2,param_3,iVar11,iVar12,&local_38,local_68,&local_30,uVar1,puVar19,
                   0,local_70);
      if (iVar10 == iVar12) {
        return;
      }
      uVar20 = 0;
      piVar18 = local_2c;
      iVar11 = iVar12;
    }
    else {
      if (iVar10 < iVar11) {
        if (iVar10 != iVar12) {
          local_2c[0] = __aeabi_idiv(uVar4 * param_7,iVar14);
          iVar5 = local_70;
          uVar1 = __aeabi_idiv(iVar6 << 8,iVar14);
          FUN_41b52304(param_1,param_2,param_3,iVar12,iVar10,&local_34,local_64,&local_38,local_68,
                       local_2c,uVar1,iVar5);
        }
        iVar12 = *param_6;
        iVar5 = param_6[1];
        iVar6 = param_5[1];
        iVar7 = *param_5 - iVar12;
        local_34 = __aeabi_idiv(iVar7 * (~uVar2 & 0xff),iVar6 - iVar5);
        uVar20 = 0;
        puVar19 = &param_7;
        piVar18 = &local_38;
        local_34 = local_34 + iVar12;
        uVar1 = __aeabi_idiv(iVar7 * 0x100,iVar6 - iVar5);
        piVar17 = &local_34;
        goto LAB_41b5326e;
      }
      if (iVar11 != iVar12) {
        local_2c[0] = __aeabi_idiv(uVar4 * param_7,iVar13);
        iVar5 = local_70;
        uVar1 = __aeabi_idiv(iVar6 << 8,iVar13);
        FUN_41b5235a(param_1,param_2,param_3,iVar12,iVar11,&local_34,local_64,&local_38,local_68,
                     local_2c,uVar1,iVar5);
      }
      if (iVar11 == iVar10) {
        return;
      }
      iVar12 = *param_5;
      iVar5 = param_6[1];
      iVar7 = iVar12 - *param_6;
      iVar6 = param_5[1];
      local_38 = __aeabi_idiv(iVar7 * (~uVar15 & 0xff),iVar6 - iVar5);
      uVar20 = 0;
      puVar19 = &param_7;
      local_38 = local_38 + iVar12;
      uVar1 = __aeabi_idiv(iVar7 * 0x100,iVar6 - iVar5);
      piVar18 = &local_38;
    }
    FUN_41b5235a(param_1,param_2,param_3,iVar11,iVar10,&local_34,local_64,piVar18,uVar1,puVar19,
                 uVar20,local_70);
  }
  return;
}
