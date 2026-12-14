// 功能：实现 gco2D_MultiSourceBlit：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、SBORROW4、FUN_0002b858、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e0d4，根据条件分支处理，包含循环遍历。
// 名称：gco2D_MultiSourceBlit
// 地址：0x1e0a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_MultiSourceBlit(int param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  uint local_44;
  int *local_40;

  DAT_00055520 = DAT_00055520 + 1;
  if ((*(int *)(param_1 + 0x1790) != 8) || (iVar3 = gcoHAL_IsFeatureAvailable(0,0xbb), iVar3 != 0))
  {
    if (param_4 != (int *)0x0) goto LAB_0001e0d4;
LAB_0001e1a2:
    iVar3 = gcoHAL_IsFeatureAvailable(param_4,0x78);
    if (iVar3 == 1) {
      uVar9 = 0xffffff00;
      local_44 = 8;
      bVar2 = true;
      param_3 = param_4;
      piVar13 = param_4;
      local_40 = param_4;
      goto LAB_0001e1c0;
    }
LAB_0001e2c6:
    uVar10 = 0xfffffff3;
    goto LAB_0001e14c;
  }
  if ((1 < *(int *)(param_1 + 0x1638) - 0xd3U) || (*(int *)(param_1 + 0x2188) == 0))
  goto LAB_0001e148;
  if (param_4 == (int *)0x0) goto LAB_0001e1a2;
LAB_0001e0d4:
  if (param_3 == (int *)0x0) {
    uVar10 = 0xffffffff;
    goto LAB_0001e15c;
  }
  iVar3 = gcoHAL_IsFeatureAvailable(0,0x4a);
  bVar2 = true;
  if (iVar3 == 1) {
LAB_0001e0e8:
    local_44 = 8;
  }
  else {
    iVar3 = gcoHAL_IsFeatureAvailable(0,0x43);
    if (iVar3 != 1) {
      iVar3 = gcoHAL_IsFeatureAvailable(0,0x88);
      if (iVar3 != 1) goto LAB_0001e2c6;
      bVar2 = false;
      goto LAB_0001e0e8;
    }
    bVar2 = false;
    local_44 = 4;
  }
  piVar4 = (int *)0x0;
  piVar13 = param_3;
  if ((*(uint *)(param_1 + 0x1664) & 0x3ffffffd) == 1) {
    iVar12 = *(int *)(param_1 + 0x1650);
    iVar3 = *(int *)(param_1 + 0x1654);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1650);
    iVar12 = *(int *)(param_1 + 0x1654);
  }
  while( true ) {
    if ((piVar13[2] < *piVar13) ||
       (iVar12 < piVar13[3] || (piVar13[3] < piVar13[1] || iVar3 < piVar13[2]))) break;
    if (param_4 == (int *)((int)piVar4 + 1)) {
      if (*(int *)(param_1 + 0x2188) == 0) {
        uVar9 = -1 << local_44;
        local_40 = (int *)0x0;
        piVar13 = (int *)0x0;
        goto LAB_0001e1c0;
      }
      piVar6 = (int *)*param_3;
      piVar13 = (int *)(param_3[2] - (int)piVar6);
      if (param_4 != (int *)0x1) {
        piVar6 = (int *)0x1;
      }
      local_40 = (int *)(param_3[3] - param_3[1]);
      if (param_4 == (int *)0x1) goto LAB_0001e3a4;
      piVar14 = param_3;
      goto LAB_0001e35c;
    }
    piVar4 = (int *)((int)piVar4 + 1);
    piVar13 = piVar13 + 4;
  }
LAB_0001e148:
  uVar10 = 0xffffffff;
  goto LAB_0001e14c;
  while (bVar16 = piVar4 != piVar6, piVar6 = (int *)((int)piVar6 + 1), piVar14 = piVar14 + 4, bVar16
        ) {
LAB_0001e35c:
    if (((int *)(piVar14[6] - piVar14[4]) != piVar13) ||
       ((int *)(piVar14[7] - piVar14[5]) != local_40)) goto LAB_0001e148;
  }
LAB_0001e3a4:
  uVar9 = -1 << local_44;
LAB_0001e1c0:
  if (((param_2 & uVar9) != 0) || ((param_2 & ~uVar9) == 0)) goto LAB_0001e148;
  uVar9 = 0;
  bVar16 = false;
  iVar3 = param_1;
  do {
    if ((1 << (uVar9 & 0xff) & param_2) != 0) {
      uVar7 = *(uint *)(iVar3 + 0x3c);
      if ((*(uint *)(iVar3 + 100) & 0x3ffffffd) == 1) {
        iVar11 = *(int *)(iVar3 + 0x50);
        iVar12 = *(int *)(iVar3 + 0x54);
      }
      else {
        iVar12 = *(int *)(iVar3 + 0x50);
        iVar11 = *(int *)(iVar3 + 0x54);
      }
      if (uVar7 == 8) {
        if (!bVar2) goto LAB_0001e2c6;
        uVar7 = gcoHAL_IsFeatureAvailable(0,0xbb);
joined_r0x0001e318:
        if (uVar7 != 0) goto LAB_0001e2c6;
      }
      else {
        if (8 < uVar7) {
          uVar7 = uVar7 - 0x102 & 0xfffffffd;
          goto joined_r0x0001e318;
        }
        if (uVar7 < 3) {
          if (uVar7 == 0) goto LAB_0001e2c6;
        }
        else if (uVar7 != 4) {
          uVar10 = 0xfffffff3;
          goto LAB_0001e14c;
        }
      }
      if (*(int *)(iVar3 + 0x38) - 0x1f6U < 6) {
        if ((bVar16) && (iVar8 = gcoHAL_IsFeatureAvailable(0,0x78), iVar8 != 1)) goto LAB_0001e2c6;
        bVar16 = true;
      }
      if (((*(int *)(iVar3 + 400) == 8) && (iVar8 = gcoHAL_IsFeatureAvailable(0,0xbb), iVar8 == 0))
         && ((1 < *(int *)(iVar3 + 0x38) - 0xd3U || (*(int *)(param_1 + 0x2188) == 0))))
      goto LAB_0001e148;
      iVar8 = *(int *)(iVar3 + 0x254);
      if (iVar8 < *(int *)(iVar3 + 0x24c)) goto LAB_0001e148;
      iVar5 = *(int *)(iVar3 + 600);
      bVar17 = SBORROW4(iVar5,iVar11);
      iVar1 = iVar5 - iVar11;
      bVar15 = iVar5 == iVar11;
      if (iVar5 <= iVar11) {
        bVar17 = SBORROW4(iVar8,iVar12);
        iVar1 = iVar8 - iVar12;
        bVar15 = iVar8 == iVar12;
      }
      if ((iVar5 < *(int *)(iVar3 + 0x250) || !bVar15 && iVar1 < 0 == bVar17) ||
         ((*(int *)(param_1 + 0x2188) != 0 &&
          (((int *)(iVar8 - *(int *)(iVar3 + 0x24c)) != piVar13 ||
           ((int *)(iVar5 - *(int *)(iVar3 + 0x250)) != local_40)))))) goto LAB_0001e148;
    }
    uVar9 = uVar9 + 1;
    iVar3 = iVar3 + 0x2c0;
  } while (local_44 != uVar9);
  *(uint *)(param_1 + 0x1628) = param_2;
  uVar10 = FUN_0002b858(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,6,0,0,param_4,param_3);
LAB_0001e14c:
  gcoOS_DebugStatus2Name(uVar10);
LAB_0001e15c:
  DAT_00055520 = DAT_00055520 + 1;
  return uVar10;
}
