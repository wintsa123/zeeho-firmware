// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011596、FUN_00011334、FUN_000219a2、FUN_000215a8、FUN_000219ea，操作全局量 LAB_00021b0a、LAB_00021b56，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021a54
// 地址：0x21a54
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00021a54(undefined4 *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5,
                int param_6,uint *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_30;
  uint local_2c [2];

  iVar2 = FUN_00011596(*param_1,param_1[1],local_2c,&local_30);
  if (iVar2 == 0) goto LAB_00021b0a;
  uVar9 = *param_2;
  local_30 = local_30 - uVar9;
  local_2c[0] = local_2c[0] + local_30;
  if (local_30 < 1) {
    if (param_5 == 0) goto LAB_00021b56;
    if ((local_30 != 0) && (iVar2 = FUN_00011334(iVar2,-local_30), iVar2 == 0)) goto LAB_00021b0a;
    uVar4 = 0;
    uVar10 = uVar4;
  }
  else {
    if (uVar9 == 0x35) {
      if (param_5 == 0) goto LAB_00021b56;
      if (param_2[3] != 1) {
        param_5 = 0;
        goto LAB_00021b56;
      }
LAB_00021adc:
      bVar1 = false;
    }
    else {
      if (param_6 == 1) goto LAB_00021adc;
      if (param_6 == 2) {
LAB_00021ac2:
        bVar1 = true;
      }
      else {
        uVar4 = local_30 - 1;
        if (uVar4 == 0) {
          if (param_5 == 0) goto LAB_00021b56;
          uVar4 = *(uint *)(iVar2 + 0x14) & 2;
        }
        else {
          uVar4 = *(uint *)(iVar2 + ((int)uVar4 >> 5) * 4 + 0x14) & 1 << (uVar4 & 0x1f);
        }
        bVar1 = false;
        if (uVar4 != 0) goto LAB_00021ac2;
      }
    }
    uVar4 = FUN_000219a2(iVar2);
    if (uVar4 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0x10;
    }
    FUN_000215a8(iVar2,local_30);
    if (bVar1) {
      iVar2 = FUN_000219ea(iVar2);
      if (iVar2 == 0) {
LAB_00021b0a:
        *param_7 = 7;
        return 1;
      }
      iVar7 = 0;
      if ((uVar9 & 0x1f) != 0) {
        iVar7 = 0x20 - (uVar9 & 0x1f);
      }
      iVar3 = FUN_00011130(*(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x10) * 4 + 0x10));
      if (iVar3 != iVar7) {
        if (uVar4 == 0) {
          uVar4 = *(uint *)(iVar2 + 0x14) & 1;
        }
        FUN_000215a8(iVar2,1);
        local_2c[0] = local_2c[0] + 1;
      }
      uVar10 = 0x20;
    }
  }
  uVar6 = param_2[1];
  if ((int)local_2c[0] < (int)uVar6) {
    iVar7 = uVar6 - local_2c[0];
    local_2c[0] = uVar6;
    if (((int)uVar9 < iVar7) || (param_2[4] != 0)) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *param_7 = 0x50;
      goto LAB_00021bf6;
    }
    uVar6 = iVar7 - 1;
    if ((int)uVar6 < 1) {
LAB_00021b52:
      if ((uVar4 == 0) && (param_5 == 0)) goto LAB_00021b56;
    }
    else if (uVar4 == 0) {
      uVar4 = FUN_000219a2(iVar2,uVar6);
      goto LAB_00021b52;
    }
    uVar8 = *(uint *)(iVar2 + ((int)uVar6 >> 5) * 4 + 0x14);
    FUN_000215a8(iVar2,iVar7);
    *param_7 = 2;
    if ((1 << (uVar6 & 0x1f) & uVar8) == 0) {
      if (uVar4 != 0) {
        uVar10 = 0x50;
      }
    }
    else {
      uVar10 = 0x60;
      iVar2 = FUN_000219ea(iVar2);
      if (iVar2 == 0) {
        *param_7 = 7;
        return 1;
      }
    }
  }
  else {
    uVar4 = param_2[2];
    if ((int)uVar4 < (int)local_2c[0]) {
      *param_7 = 0xa3;
      local_2c[0] = uVar4 + 1;
      puVar5 = (undefined4 *)FUN_00009138();
      *puVar5 = 0x22;
      *(undefined4 *)(iVar2 + 0x10) = 0;
LAB_00021bf6:
      uVar10 = 0;
    }
  }
  param_5 = 1;
  *param_3 = local_2c[0];
  FUN_00021970(param_4,uVar9,iVar2);
  *param_7 = *param_7 | uVar10;
LAB_00021b56:
  FUN_00011004(iVar2);
  return param_5;
}
