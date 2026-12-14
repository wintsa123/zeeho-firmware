// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de3c1c、FUN_ram_02d114ec、FUN_ram_02d9c2a4、FUN_ram_02de3cae，操作全局量 LAB_ram_02de3d58、LAB_ram_02de3e54，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de3d18
// 地址：0x2de3d18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de3d18(int param_1,int param_2,uint *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;

  iVar2 = FUN_ram_02de3c1c(param_1,0);
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  if (param_4 == 0) {
    uVar12 = *(uint *)(param_1 + 0x4d8);
    iVar11 = *(int *)(param_1 + 0x4cc) * 10000;
LAB_ram_02de3d58:
    uVar10 = *(uint *)(param_1 + 0x138);
    uVar4 = *(undefined4 *)(param_1 + 0x13c);
  }
  else {
    iVar11 = *(int *)(param_1 + 0x4e0);
    uVar12 = *(uint *)(param_1 + 0x4ec);
    if (*(char *)(param_1 + 0x4e8) != '\0') goto LAB_ram_02de3d58;
    uVar4 = 0;
    uVar10 = 0;
  }
  uVar13 = FUN_ram_02d114ec(uVar10,uVar4,1000,0);
  uVar9 = iVar2 + (uint)uVar13;
  uVar3 = FUN_ram_02d9c2a4(uVar9,10000000,1,iVar11);
  uVar5 = *(uint *)(param_1 + 0x8a0);
  if (0x1400 < uVar5) {
    uVar5 = 0x1400;
  }
  if (uVar5 < uVar3) {
    uVar3 = uVar3 % uVar5;
  }
  puVar6 = *(uint **)(param_1 + 0x4f0);
  uVar8 = 1;
  uVar5 = *puVar6;
  if (uVar5 < uVar3) {
    for (; *puVar6 <= uVar3; puVar6 = puVar6 + 2) {
      if (uVar12 < uVar8) goto LAB_ram_02de3e54;
      uVar8 = uVar8 + 1 & 0xffff;
    }
    uVar5 = puVar6[-2];
    if (-1 < param_2) goto LAB_ram_02de3df8;
    uVar8 = (int)((ulonglong)uVar13 >> 0x20) + (uint)(uVar9 < (uint)uVar13);
    uVar3 = -param_2 >> 0x1f;
    if ((uVar3 < uVar8) || ((uVar8 == uVar3 && ((uint)-param_2 < uVar9)))) goto LAB_ram_02de3df8;
    uVar3 = 0;
  }
  else {
    if (param_2 < 1) goto LAB_ram_02de3f12;
LAB_ram_02de3df8:
    uVar3 = FUN_ram_02d9c2a4(iVar2 + (int)uVar10 / 1000 + param_2,10000000,1,iVar11);
  }
  uVar9 = *(uint *)(param_1 + 0xaf4);
  if (uVar9 == uVar3) {
    if (param_2 < 0) {
      if (uVar3 != 0) {
        uVar9 = uVar3 - 1;
      }
    }
    else if ((param_2 != 0) && (uVar3 < uVar12)) {
      uVar9 = uVar3 + 1;
    }
  }
  else {
    uVar9 = uVar3;
  }
  puVar6 = *(uint **)(param_1 + 0x4f0);
  *(uint *)(param_1 + 0xaf4) = uVar9;
  uVar3 = *puVar6;
  if (uVar3 < uVar9) {
    uVar8 = 1;
    for (puVar7 = puVar6; uVar3 = *puVar7, uVar3 <= uVar9; puVar7 = puVar7 + 2) {
      if (uVar12 < uVar8) goto LAB_ram_02de3e54;
      uVar8 = uVar8 + 1 & 0xffff;
    }
    if (0 < param_2) {
      uVar12 = puVar7[1];
      puVar6 = puVar7;
      goto LAB_ram_02de3f6c;
    }
    uVar3 = puVar7[-2];
    uVar12 = puVar7[-1];
    if (uVar5 == uVar3) {
      if (puVar7 + -4 <= puVar6) goto LAB_ram_02de3f12;
      uVar3 = puVar7[-4];
      uVar12 = puVar7[-3];
    }
  }
  else {
    if (param_2 < 1) goto LAB_ram_02de3f12;
    uVar12 = puVar6[1];
LAB_ram_02de3f6c:
    if (uVar5 == uVar3) {
      uVar3 = *puVar6;
      uVar12 = puVar6[1];
    }
  }
  iVar2 = FUN_ram_02d9c2a4(uVar3,iVar11,1,10000000);
  iVar2 = iVar2 - uVar10 / 1000;
  if (param_4 == 0) {
    if (iVar2 < 1) goto LAB_ram_02de3ed0;
    uVar10 = *(int *)(param_1 + 0x4d0) + uVar12;
    uVar13 = FUN_ram_02d114ec(uVar10,*(int *)(param_1 + 0x4d4) + ((int)uVar12 >> 0x1f) +
                                     (uint)(uVar10 < uVar12),*(undefined4 *)(param_1 + 0x144),0);
LAB_ram_02de3efa:
    *(undefined8 *)(param_1 + 0xa20) = uVar13;
  }
  else {
    if (iVar2 < 1) {
LAB_ram_02de3ed0:
      uVar13 = 0;
      goto LAB_ram_02de3efa;
    }
    *(uint *)(param_1 + 0xa20) = uVar12;
    *(int *)(param_1 + 0xa24) = (int)uVar12 >> 0x1f;
  }
  uVar12 = *(uint *)(param_1 + 0xa20);
  uVar10 = *(uint *)(param_1 + 0xa24);
  if ((-1 < (int)uVar12) && (-1 < iVar2)) {
    uVar3 = *(uint *)(param_1 + 0x124);
    if ((uVar10 <= uVar3) && ((uVar10 != uVar3 || (uVar12 <= *(uint *)(param_1 + 0x120))))) {
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x144) * (ulonglong)uVar12;
      uVar12 = (uint)lVar1;
      uVar3 = *(int *)(param_1 + 0x18) + uVar12;
      param_3[1] = (int)((ulonglong)lVar1 >> 0x20) + uVar10 * *(uint *)(param_1 + 0x144) +
                   *(int *)(param_1 + 0x1c) + (uint)(uVar3 < uVar12);
      *param_3 = uVar3;
      return 0;
    }
    *(uint *)(param_1 + 0xa20) = *(uint *)(param_1 + 0x120);
    *(uint *)(param_1 + 0xa24) = uVar3;
LAB_ram_02de3f3e:
    uVar12 = *(uint *)(param_1 + 0xc);
    *param_3 = *(uint *)(param_1 + 8);
    param_3[1] = uVar12;
    return 2;
  }
LAB_ram_02de3f12:
  uVar12 = *(uint *)(param_1 + 0x1c);
  *param_3 = *(uint *)(param_1 + 0x18);
  param_3[1] = uVar12;
  FUN_ram_02de3cae(param_1);
  return 1;
LAB_ram_02de3e54:
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0xa24) = *(undefined4 *)(param_1 + 0x124);
  goto LAB_ram_02de3f3e;
}
