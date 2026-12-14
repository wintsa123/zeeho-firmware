// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bea0、FUN_4100be48、FUN_41011fb0、FUN_41012bb8、FUN_4100f658，使用字符串 "search cache=%s "，并访问全局量 DAT_4102990c，根据条件分支处理。
// 名称：FUN_4100f6f8
// 地址：0x4100f6f8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_4100f6f8(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint uStack_2c;

  if ((int)(_rtld_global_ro << 0x1f) < 0) {
    FUN_4100bea0(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (DAT_4102990c == 0) {
    iVar12 = FUN_4100be48("/etc/ld.so.cache",&DAT_41029910,1);
    uVar13 = DAT_41029910;
    if (iVar12 == -1) {
      DAT_4102990c = 0xffffffff;
      return 0;
    }
    if (DAT_41029910 < 0x11) {
LAB_4100fa12:
      FUN_41011fb0(iVar12,uVar13);
      DAT_4102990c = 0xffffffff;
      return 0;
    }
    iVar5 = FUN_41012bb8(iVar12,"ld.so-1.7.0",0xb);
    if ((iVar5 == 0) && (*(uint *)(iVar12 + 0xc) <= (uVar13 - 0x10) / 0xc)) {
      uVar10 = *(uint *)(iVar12 + 0xc) * 0xc + 0x17 & 0xfffffff8;
      DAT_41029914 = iVar12 + uVar10;
      DAT_4102990c = iVar12;
      if ((uVar13 < uVar10 + 0x30) ||
         (iVar5 = FUN_41012bb8(DAT_41029914,"glibc-ld.so.cache1.1",0x14), iVar5 != 0)) {
        DAT_41029914 = -1;
      }
    }
    else {
      if ((uVar13 < 0x31) || (iVar5 = FUN_41012bb8(iVar12,"glibc-ld.so.cache1.1",0x14), iVar5 != 0))
      goto LAB_4100fa12;
      DAT_4102990c = iVar12;
      DAT_41029914 = iVar12;
    }
  }
  else {
    iVar12 = DAT_4102990c;
    if (DAT_4102990c == -1) {
      return 0;
    }
  }
  iVar5 = DAT_41029914;
  if (DAT_41029914 == -1) {
    iVar5 = *(int *)(iVar12 + 0xc) + -1;
    local_34 = *(int *)(iVar12 + 0xc) * 0xc + 0x10;
    uVar13 = DAT_41029910 - local_34;
    local_34 = iVar12 + local_34;
    if (iVar5 < 0) {
      return 0;
    }
    local_40 = 0xc;
    iVar9 = 0;
    while( true ) {
      iVar11 = iVar5 + iVar9 >> 1;
      iVar4 = local_40 * iVar11 + iVar12;
      if (uVar13 <= *(uint *)(iVar4 + 0x14)) {
        return 0;
      }
      iVar7 = FUN_4100f658(param_1,local_34 + *(uint *)(iVar4 + 0x14));
      iVar3 = local_34;
      if (iVar7 == 0) break;
      if (iVar7 < 0) {
        iVar9 = iVar11 + 1;
      }
      else {
        iVar5 = iVar11 + -1;
      }
      if (iVar5 < iVar9) {
        return 0;
      }
    }
    local_48 = iVar11;
    local_40 = iVar5;
    while (iVar11 != 0) {
      puVar1 = (uint *)(iVar4 + 8);
      iVar4 = iVar4 + -0xc;
      if ((uVar13 <= *puVar1) || (iVar5 = FUN_4100f658(param_1,*puVar1 + iVar3), iVar5 != 0)) break;
      iVar11 = iVar11 + -1;
    }
    uVar2 = local_40;
    uVar10 = local_48;
    local_40 = 0;
    iVar12 = iVar11 * 0xc + iVar12;
    local_48 = 3;
    do {
      iVar5 = iVar11 + 1;
      if (((int)uVar10 < iVar11) &&
         ((uVar13 <= *(uint *)(iVar12 + 0x14) ||
          (iVar9 = FUN_4100f658(param_1,*(uint *)(iVar12 + 0x14) + local_34), iVar9 != 0)))) break;
      iVar9 = *(int *)(iVar12 + 0x10);
      if ((iVar9 == 3 || iVar9 == 0x903) && (uVar8 = *(uint *)(iVar12 + 0x18), uVar8 < uVar13)) {
        if (local_40 == 0) {
          local_40 = local_34 + uVar8;
        }
        if (local_48 == iVar9) {
          local_40 = local_34 + uVar8;
          if ((int)(_rtld_global_ro << 0x1f) < 0) goto LAB_4100fa40;
          goto LAB_4100f896;
        }
      }
      iVar12 = iVar12 + 0xc;
      iVar11 = iVar5;
    } while (iVar5 <= (int)uVar2);
  }
  else {
    iVar12 = iVar12 + DAT_41029910;
    __tunable_get_val(0xd,&local_30,0);
    uVar13 = iVar12 - iVar5;
    local_34 = DAT_41029914;
    iVar12 = *(int *)(DAT_41029914 + 0x14) + -1;
    local_48 = local_30;
    uStack_44 = uStack_2c;
    local_40 = DAT_41028940;
    uStack_3c = DAT_41028944;
    if (iVar12 < 0) {
      return 0;
    }
    iVar9 = 0;
    while( true ) {
      uVar10 = iVar9 + iVar12 >> 1;
      iVar11 = uVar10 * 0x18 + local_34;
      if (uVar13 <= *(uint *)(iVar11 + 0x34)) {
        return 0;
      }
      iVar4 = FUN_4100f658(param_1,iVar5 + *(uint *)(iVar11 + 0x34));
      if (iVar4 == 0) break;
      if (iVar4 < 0) {
        iVar9 = uVar10 + 1;
      }
      else {
        iVar12 = uVar10 - 1;
      }
      if (iVar12 < iVar9) {
        return 0;
      }
    }
    local_50 = uVar10;
    while (uVar10 != 0) {
      puVar1 = (uint *)(iVar11 + 0x1c);
      iVar11 = iVar11 + -0x18;
      if ((uVar13 <= *puVar1) || (iVar9 = FUN_4100f658(param_1,*puVar1 + iVar5), iVar9 != 0)) break;
      uVar10 = uVar10 - 1;
    }
    uVar2 = local_50;
    iVar9 = uVar10 * 0x18 + local_34;
    local_34 = iVar5;
    local_40 = local_40 & local_48;
    local_48 = 3;
    local_50 = ~local_40;
    local_38 = _DAT_41028904;
    uStack_4c = ~(uStack_3c & uStack_44 | 0x80000000);
    local_40 = 0;
    do {
      if ((((int)uVar2 < (int)uVar10) &&
          ((uVar13 <= *(uint *)(iVar9 + 0x34) ||
           (iVar5 = FUN_4100f658(param_1,*(uint *)(iVar9 + 0x34) + local_34), iVar5 != 0)))) ||
         ((iVar5 = *(int *)(iVar9 + 0x30), iVar5 == 3 || iVar5 == 0x903 &&
          (((*(uint *)(iVar9 + 0x38) < uVar13 &&
            (((local_40 == 0 || (local_48 == iVar5)) &&
             ((uStack_4c & *(uint *)(iVar9 + 0x44)) == 0 &&
              (local_50 & *(uint *)(iVar9 + 0x40)) == 0)))) &&
           (((local_38 == 0 || (*(uint *)(iVar9 + 0x3c) <= local_38)) &&
            (local_40 = local_34 + *(uint *)(iVar9 + 0x38), local_48 == iVar5)))))))) break;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0x18;
    } while ((int)uVar10 <= iVar12);
  }
  if ((_rtld_global_ro & 1) == 0) {
    if (local_40 != 0) {
LAB_4100f896:
      uVar13 = local_40;
      iVar12 = FUN_41012980(local_40);
      FUN_41013380((int)&local_50 - (iVar12 + 8U & 0xfffffff8),uVar13,iVar12 + 1);
      uVar6 = FUN_41012938();
      return uVar6;
    }
  }
  else if (local_40 != 0) {
LAB_4100fa40:
    FUN_4100bea0("  trying file=%s\n",local_40);
    goto LAB_4100f896;
  }
  return 0;
}
