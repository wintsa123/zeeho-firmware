// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deb86c、FUN_ram_02deb848、FUN_ram_02deb85a，操作全局量 LAB_ram_02debbc6、LAB_ram_02deb9d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02deb900
// 地址：0x2deb900
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02deb900(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  if (*(char *)(param_1 + 0xaf0) != '\0') {
    if (param_2 == 1) {
      iVar8 = *(int *)(param_1 + 0x374);
      if (*(uint *)(*(int *)(param_1 + 0x990) + 0xc0) <= (uint)(*(int *)(param_1 + 0x37c) + iVar8))
      {
LAB_ram_02debbc6:
        *(undefined4 *)(param_1 + 0x3d4) = 6;
        return 0;
      }
      uVar10 = *(uint *)(*(int *)(param_1 + 0x2d4) + iVar8 * 4);
      if ((*(int *)(param_1 + 0x244) == 0) && (*(char *)(param_1 + 0x360) == '\0')) {
        *(undefined4 *)(param_1 + 0x3d4) = 1;
        uVar3 = *(uint *)(param_1 + 0x390);
        uVar9 = uVar3 + uVar10;
        *(uint *)(param_1 + 0x390) = uVar9;
        *(uint *)(param_1 + 0x394) = (uint)(uVar9 < uVar3) + *(int *)(param_1 + 0x394);
      }
      *(int *)(param_1 + 0x374) = iVar8 + 1;
      *(undefined4 *)(param_1 + 0x2f0) = 0;
    }
    else {
      uVar10 = 0;
      if (param_2 == 2) {
        iVar8 = *(int *)(param_1 + 0x378);
        if (*(uint *)(*(int *)(param_1 + 0x994) + 0xc0) <= (uint)(*(int *)(param_1 + 0x380) + iVar8)
           ) goto LAB_ram_02debbc6;
        uVar10 = *(uint *)(*(int *)(param_1 + 0x2d8) + iVar8 * 4);
        if ((*(int *)(param_1 + 0x244) == 0) && (*(char *)(param_1 + 0x360) == '\0')) {
          *(undefined4 *)(param_1 + 0x3d4) = 2;
          uVar3 = *(uint *)(param_1 + 0x398);
          uVar9 = uVar3 + uVar10;
          *(uint *)(param_1 + 0x398) = uVar9;
          *(uint *)(param_1 + 0x39c) = (uint)(uVar9 < uVar3) + *(int *)(param_1 + 0x39c);
        }
        *(int *)(param_1 + 0x378) = iVar8 + 1;
        *(undefined4 *)(param_1 + 0x2f8) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x3c0) = 0;
    *(undefined1 *)(param_1 + 0x3c1) = 0;
    if ((*(uint *)(param_1 + 0x3bc) < *(uint *)(param_1 + 0x39c)) ||
       (((*(uint *)(param_1 + 0x39c) == *(uint *)(param_1 + 0x3bc) &&
         (*(uint *)(param_1 + 0x3b8) < *(uint *)(param_1 + 0x398))) ||
        (*(uint *)(*(int *)(param_1 + 0x994) + 0xc0) <=
         (uint)(*(int *)(param_1 + 0x378) + *(int *)(param_1 + 0x380)))))) {
      *(undefined1 *)(param_1 + 0x3c1) = 1;
    }
    if (((*(uint *)(param_1 + 0x3b4) < *(uint *)(param_1 + 0x394)) ||
        ((*(uint *)(param_1 + 0x394) == *(uint *)(param_1 + 0x3b4) &&
         (*(uint *)(param_1 + 0x3b0) < *(uint *)(param_1 + 0x390))))) ||
       (*(uint *)(*(int *)(param_1 + 0x990) + 0xc0) <=
        (uint)(*(int *)(param_1 + 0x374) + *(int *)(param_1 + 0x37c)))) {
      *(undefined1 *)(param_1 + 0x3c0) = 1;
    }
    if (*(char *)(param_1 + 0x3c0) == '\x01') {
      if (*(char *)(param_1 + 0x3c1) == '\x01') {
        return uVar10;
      }
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
      if (*(char *)(param_1 + 0x3c1) != '\x01') {
        return uVar10;
      }
    }
    *(undefined1 *)(param_1 + 0x3da) = uVar5;
    return uVar10;
  }
  uVar10 = *(uint *)(param_1 + 0x370);
  if (*(uint *)(param_1 + 0x2e8) <= uVar10) {
    *(undefined4 *)(param_1 + 0x3d4) = 6;
    return 0;
  }
  if ((*(uint *)(param_1 + 0xb04) <= uVar10) && (*(uint *)(param_1 + 0xb04) != 0)) {
    uVar10 = FUN_ram_02deb86c();
    return uVar10;
  }
  uVar3 = FUN_ram_02deb848(param_1);
  uVar2 = FUN_ram_02deb85a(param_1);
  puVar6 = (uint *)(*(int *)(param_1 + 0x2d0) + uVar10 * 4);
  uVar9 = *puVar6 & 0xe000;
  if (uVar9 == 0) {
    uVar4 = 1;
LAB_ram_02deb9d0:
    *(undefined4 *)(param_1 + 0x3d4) = uVar4;
    bVar1 = false;
  }
  else {
    if (uVar9 != 0x2000) {
      if (uVar9 == 0x8000) {
        if (*(int *)(param_1 + 0x9f4) == 0) {
          if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
            *(undefined4 *)(param_1 + 0x3d4) = 2;
            bVar1 = true;
            goto LAB_ram_02deb9d6;
          }
        }
        else if (*(int *)(param_1 + 0x9f4) == 1) goto LAB_ram_02deb9b4;
      }
LAB_ram_02deb9bc:
      if (uVar9 == (uVar3 & 0xffff)) {
        uVar4 = 3;
      }
      else if (uVar9 == uVar2) {
        uVar4 = 4;
      }
      else {
        uVar4 = 5;
      }
      goto LAB_ram_02deb9d0;
    }
    if (((*(int *)(param_1 + 0x9f0) != 0) || ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0)) ||
       ((*(byte *)(*(int *)(param_1 + 0xb20) + uVar10) >> 1 & 1) != 0)) {
      if ((*(int *)(param_1 + 0x9f4) == 0) &&
         ((*(byte *)(*(int *)(param_1 + 0xb20) + uVar10) >> 1 & 1) == 0)) {
LAB_ram_02deb9b4:
        uVar4 = 2;
        goto LAB_ram_02deb9d0;
      }
      goto LAB_ram_02deb9bc;
    }
    bVar1 = true;
    *(undefined4 *)(param_1 + 0x3d4) = 1;
  }
LAB_ram_02deb9d6:
  uVar3 = *puVar6;
  *(uint *)(param_1 + 0x370) = uVar10 + 1;
  uVar7 = puVar6[1];
  uVar3 = uVar3 & 0x1fff;
  if ((uVar7 & 0xe000) != uVar9) goto LAB_ram_02deba6a;
  iVar8 = *(int *)(param_1 + 0x3d4);
  if (uVar9 == 0xe000) {
LAB_ram_02deba04:
    if (iVar8 == 2) {
LAB_ram_02deba08:
      if (!bVar1) {
        uVar9 = *(uint *)(param_1 + 0x6b8);
        goto LAB_ram_02deba22;
      }
      goto LAB_ram_02deba24;
    }
    if (iVar8 == 1) {
      if (bVar1) goto LAB_ram_02deba24;
      uVar9 = *(uint *)(param_1 + 0x6b8) >> 1;
LAB_ram_02deba22:
      if ((uVar9 & 1) != 0) goto LAB_ram_02deba24;
    }
LAB_ram_02deba46:
    uVar9 = *(uint *)(*(int *)(param_1 + 0x2d0) + uVar10 * 4);
    if ((uVar9 & 0xf000) != 0xf000) goto LAB_ram_02deba6a;
    uVar3 = (uVar7 & 0xfff) + (uVar9 & 0xfff) * 0xfff;
  }
  else {
    if (iVar8 == 2) goto LAB_ram_02deba08;
    if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) == 0) goto LAB_ram_02deba04;
LAB_ram_02deba24:
    if (((*(byte *)(*(int *)(param_1 + 0xb20) + uVar10) ^
         *(byte *)(*(int *)(param_1 + 0xb20) + uVar10 + 1)) >> 1 & 1) != 0) goto LAB_ram_02deba46;
    uVar3 = (uVar7 & 0x1fff) + uVar3 * 0x1fff;
  }
  *(uint *)(param_1 + 0x370) = uVar10 + 2;
LAB_ram_02deba6a:
  uVar10 = *(uint *)(param_1 + 0x388);
  uVar9 = uVar10 + uVar3;
  *(uint *)(param_1 + 0x388) = uVar9;
  *(uint *)(param_1 + 0x38c) = (uint)(uVar9 < uVar10) + *(int *)(param_1 + 0x38c);
  return uVar3;
}
