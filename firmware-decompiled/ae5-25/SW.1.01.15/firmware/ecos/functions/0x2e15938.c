// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e154ce、FUN_ram_02d10b6c、FUN_ram_02e23cea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e15938
// 地址：0x2e15938
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e15938(int *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  int local_74;
  int local_70 [16];

  iVar10 = param_1[3];
  iVar4 = FUN_ram_02e154ce(iVar10 + 0x36fc,param_1);
  if (iVar4 == 1) {
    return 0;
  }
  iVar12 = *param_1 + param_1[1];
  local_84 = 0xffffffff;
  local_70[0] = 0x3f;
  local_70[1] = 0;
  local_70[2] = 0x1fff;
  local_70[3] = 0;
  local_70[5] = 0;
  local_70[4] = 0xfffff;
  local_70[7] = 0;
  local_70[9] = 3;
  local_70[6] = 0x7ffffff;
  local_70[0xb] = 0x1ff;
  local_70[8] = 0xffffffff;
  local_70[10] = 0xffffffff;
  local_70[0xd] = 0xffffff;
  local_70[0xc] = 0xffffffff;
  local_70[0xe] = 0xffffffff;
  local_70[0xf] = 0x7fffff;
  FUN_ram_02d10b6c(iVar10 + 0x2a40,0,0x410);
  iVar4 = FUN_ram_02e23cea(iVar12,&local_80,&local_84);
  uVar2 = *(undefined1 *)(iVar12 + iVar4);
  uVar3 = *(undefined1 *)(iVar12 + iVar4 + 1);
  bVar6 = *(byte *)(iVar12 + iVar4 + 2);
  pbVar11 = (byte *)(iVar4 + 3);
  if ((bVar6 & 8) != 0) {
    *(undefined1 *)(iVar10 + 0x2a49) = 1;
  }
  if ((bVar6 & 1) != 0) {
    *(undefined1 *)(iVar10 + 0x2a4a) = 1;
  }
  if ((char)bVar6 < '\0') {
    *(undefined1 *)(iVar10 + 0x2a48) = 1;
  }
  uVar7 = (bVar6 & 6) >> 1;
  *(uint *)(iVar10 + 0x2a40) = local_80;
  *(ushort *)(iVar10 + 0x2a44) = CONCAT11(uVar2,uVar3);
  *(char *)(iVar10 + 0x2a47) = (char)uVar7;
  if (uVar7 == 2) {
    pbVar1 = pbVar11 + iVar12;
    pbVar11 = (byte *)(iVar4 + 4);
    iVar4 = *(int *)(iVar10 + 0x3718);
    bVar6 = *pbVar1 + 1;
    *(byte *)(iVar10 + 0x2a4b) = bVar6;
    puVar14 = (uint *)(iVar10 + 0x2a54);
    for (uVar7 = 0; uVar7 < bVar6; uVar7 = uVar7 + 1) {
      *puVar14 = (uint)(iVar4 - (int)pbVar11) / (uint)bVar6;
      puVar14 = puVar14 + 1;
    }
  }
  else if (uVar7 == 3) {
    bVar6 = pbVar11[iVar12];
    *(byte *)(iVar10 + 0x2a4b) = bVar6 + 1;
    iVar5 = FUN_ram_02e23cea(iVar12 + iVar4 + 4,&local_78,&local_84);
    pbVar11 = (byte *)(iVar4 + 4 + iVar5);
    *(uint *)(iVar10 + 0x2a54) = local_78;
    puVar14 = (uint *)(iVar10 + 0x2a58);
    uVar7 = local_78;
    for (uVar13 = 1; uVar13 < (byte)(bVar6 + 1) - 1; uVar13 = uVar13 + 1) {
      iVar4 = FUN_ram_02e23cea(pbVar11 + iVar12,&local_80,&local_84);
      pbVar11 = pbVar11 + iVar4;
      uVar8 = local_80 - local_70[(iVar4 + -1) * 2];
      local_78 = local_78 + uVar8;
      local_74 = ((local_7c - local_70[(iVar4 + -1) * 2 + 1]) - (uint)(local_80 < uVar8)) + local_74
                 + (uint)(local_78 < uVar8);
      uVar7 = uVar7 + local_78;
      *puVar14 = local_78;
      puVar14 = puVar14 + 1;
    }
    *(uint *)(iVar10 + -0xd8 + uVar13 * 4 + 0x2b2c) =
         (*(int *)(iVar10 + 0x3718) - (int)pbVar11) - uVar7;
  }
  else if (uVar7 == 1) {
    bVar6 = pbVar11[iVar12] + 1;
    iVar5 = 0;
    pbVar11 = (byte *)(iVar4 + 4);
    *(byte *)(iVar10 + 0x2a4b) = bVar6;
    piVar15 = (int *)(iVar10 + 0x2a54);
    for (uVar7 = 0; uVar7 < bVar6 - 1; uVar7 = uVar7 + 1) {
      pbVar1 = pbVar11 + iVar12;
      do {
        pbVar9 = pbVar1;
        pbVar1 = pbVar9 + 1;
      } while (*pbVar9 == 0xff);
      iVar4 = (uint)*pbVar9 + iVar12 * -0xff + (int)pbVar11 * -0xff + (int)pbVar9 * 0xff;
      *piVar15 = iVar4;
      piVar15 = piVar15 + 1;
      pbVar11 = pbVar9 + (1 - iVar12);
      iVar5 = iVar5 + iVar4;
    }
    *(int *)(iVar10 + -0xd8 + (uint)bVar6 * 4 + 0x2b28) =
         (*(int *)(iVar10 + 0x3718) - iVar5) - (int)pbVar11;
  }
  param_1[1] = (int)(pbVar11 + param_1[1]);
  uVar7 = *(int *)(iVar10 + 0x3718) - (int)pbVar11;
  *(code **)(iVar10 + 8) = FUN_ram_02e15bc6;
  *(undefined4 *)(iVar10 + 0x3770) = 0;
  *(undefined1 *)(iVar10 + 0x3774) = 0;
  *(uint *)(iVar10 + 0x3718) = uVar7;
  *(uint *)(iVar10 + 0x2a50) = uVar7;
  if ((*(char *)(iVar10 + 0x2a47) != '\0') && (0x800 < uVar7)) {
    *(undefined1 *)(iVar10 + 0x2a46) = 1;
  }
  return 1;
}
