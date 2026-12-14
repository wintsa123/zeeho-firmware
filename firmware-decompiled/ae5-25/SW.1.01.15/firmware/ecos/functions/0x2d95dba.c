// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd2836、FUN_ram_02da4004、FUN_ram_02dd5c7c、FUN_ram_02dd00ca，操作全局量 LAB_ram_02d95e60、LAB_ram_02d95e3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d95dba
// 地址：0x2d95dba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d95dba(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0x2d400);
  iVar15 = *(int *)(iVar4 + 0xa5348);
  pcVar7 = *(char **)(iVar4 + 0xa5350);
  iVar13 = *(int *)(iVar4 + 0xa5344);
  iVar10 = *(int *)(iVar4 + 0xa5340);
  if (iVar15 == 0) {
    return 0;
  }
  if (iVar13 == 0) {
    return 0;
  }
  *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | 8;
  *(undefined1 *)(iVar4 + 0x1a6) = 0;
  bVar2 = *(byte *)(param_1 + 0x2d2cf);
  if ((pcVar7 == (char *)0x0) || (*(int *)(pcVar7 + 8) != *(int *)(iVar10 + 0x54))) {
LAB_ram_02d95e60:
    *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) =
         *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) | 1;
    FUN_ram_02dd2836(param_1,iVar4 + 0xa7b48);
    iVar5 = *(int *)(param_1 + 0x2d400);
    puVar16 = (undefined4 *)(unaff_gp + 0x1b0b8 + (uint)bVar2 * 0x468);
    uVar3 = FUN_ram_02da4004(puVar16[0x3b],*puVar16);
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    iVar6 = *(int *)(param_1 + 0x2d400);
    uVar3 = FUN_ram_02da4004(puVar16[0x3d],puVar16[3]);
    iVar5 = *(int *)(param_1 + 0x2d400);
    *(undefined4 *)(iVar6 + 0x14) = uVar3;
    if (*(int *)(iVar5 + 0x10) != 0xff) {
      *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x10) * 0x3c + 0xa84d8) = 1;
      *(undefined1 *)(iVar5 + 0xa5354) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x2d400) + 0xa5355) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x2d400) + 0xa5356) = 0;
      iVar5 = *(int *)(param_1 + 0x2d400);
      *(undefined4 *)(iVar5 + 0xa5358) = 0;
      *(undefined4 *)(iVar5 + 0xa536c) = 0;
      *(undefined4 *)(iVar5 + 0xa5374) = 0;
      *(undefined4 *)(iVar5 + 0xa5378) = 0;
      *(undefined4 *)(iVar5 + 0xa537c) = 0;
    }
  }
  else {
    if (*(char *)(iVar10 + 0x26) != '\x01') {
      if ((*(char *)(iVar10 + 0x26) == '\x02') && (*pcVar7 == '\x01')) goto LAB_ram_02d95e3c;
      goto LAB_ram_02d95e60;
    }
    if (*pcVar7 != '\x02') goto LAB_ram_02d95e60;
LAB_ram_02d95e3c:
    if (*(char *)(iVar10 + 0x132c0) == '\0') {
      if (*(int *)(pcVar7 + 4) != 0) goto LAB_ram_02d95e60;
    }
    else if (*(int *)(pcVar7 + 4) == 0) goto LAB_ram_02d95e60;
    *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) =
         *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) & 0xfffffffe;
  }
  iVar5 = *(int *)(param_1 + 0x2d400);
  puVar12 = (undefined1 *)(iVar5 + 0xa7c4d);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) & 0xfffffffb;
  puVar9 = puVar12;
  do {
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[3] = 0xff;
    puVar9[4] = 0xff;
    puVar9 = puVar9 + 5;
  } while (puVar9 != (undefined1 *)(iVar5 + 0xa7cb1));
  iVar8 = *(int *)(param_1 + 0x2d400);
  iVar6 = *(int *)(iVar8 + 0x10);
  uVar3 = *(undefined4 *)(iVar8 + 0x14);
  if (*(int *)(iVar10 + 0x1331c) != 0) {
    *(uint *)(iVar10 + 0x1332c) =
         (uint)(*(int *)(iVar10 + 0x54) + *(int *)(iVar10 + 0x13328)) % *(uint *)(iVar10 + 0x132c4);
  }
  if (*(int *)(iVar10 + 0x132bc) != 0) {
    *(undefined4 *)(iVar10 + 0x1332c) = *(undefined4 *)(iVar10 + 0x54);
  }
  if (*(int *)(iVar10 + 0x1331c) == 0) {
    if ((*(uint *)(iVar10 + 0x54) != *(uint *)(iVar10 + 0x44)) &&
       (*(uint *)(iVar10 + 0x54) != (*(uint *)(iVar10 + 0x44) + 1) % *(uint *)(iVar10 + 0x132c4))) {
      if ((*(uint *)(iVar8 + 0x18) & 1) != 0) {
        FUN_ram_02dd2836(param_1,iVar4 + 0xa7b48);
        piVar14 = (int *)(param_1 + 0x2d400);
        puVar16 = (undefined4 *)(unaff_gp + 0x1b0b8 + (uint)bVar2 * 0x468);
        iVar4 = *piVar14;
        uVar3 = FUN_ram_02da4004(puVar16[0x3b],*puVar16);
        *(undefined4 *)(iVar4 + 0x10) = uVar3;
        iVar4 = *piVar14;
        uVar3 = FUN_ram_02da4004(puVar16[0x3d],puVar16[3]);
        *(undefined4 *)(iVar4 + 0x14) = uVar3;
        iVar4 = *piVar14;
        iVar6 = *(int *)(iVar4 + 0x10);
        if (iVar6 != 0xff) {
          *(undefined4 *)(iVar4 + iVar6 * 0x3c + 0xa84d8) = 1;
        }
        uVar3 = *(undefined4 *)(iVar4 + 0x14);
      }
      do {
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[3] = 0xff;
        puVar12[4] = 0xff;
        puVar12 = puVar12 + 5;
      } while (puVar12 != (undefined1 *)(iVar5 + 0xa7cb1));
    }
  }
  if (*(char *)(iVar10 + 0x132c0) != '\0') {
    *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(iVar10 + 0x54);
  }
  FUN_ram_02dd5c7c(param_1,iVar10);
  if ((*(int *)(iVar10 + 0x1332c) == *(int *)(iVar10 + 0x54)) &&
     (*(int *)(iVar10 + 0x13330) == 0x7fffffff)) {
    *(undefined4 *)(iVar10 + 0x13330) = *(undefined4 *)(iVar10 + 0x50);
  }
  iVar5 = *(int *)(param_1 + 0x2d400);
  iVar4 = FUN_ram_02dd00ca(param_1,*(undefined1 *)(iVar10 + 0x26),iVar6,uVar3,
                           *(undefined2 *)(iVar10 + 0x1e),*(undefined2 *)(iVar10 + 0x20),
                           *(undefined2 *)(iVar10 + 0x22),*(undefined2 *)(iVar10 + 0x24));
  *(int *)(iVar5 + 0xa5380) = iVar4;
  *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar10 + 0x48);
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar10 + 0x4c);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar10 + 0x50);
  *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(iVar10 + 8);
  *(undefined4 *)(iVar4 + 0x7c) = *(undefined4 *)(*(int *)(iVar10 + 0x2c) + 8);
  *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(iVar13 + 0x7dc);
  *(undefined4 *)(iVar4 + 0x78) = *(undefined4 *)(iVar13 + 0x7e0);
  cVar1 = *(char *)(iVar13 + 0x138);
  *(char *)(iVar4 + 0x81) = cVar1;
  if (cVar1 != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x2d400) + 0x1a6) = 1;
  }
  cVar1 = *(char *)(iVar10 + 0x26);
  if (cVar1 == '\x01') {
    uVar3 = *(undefined4 *)(iVar10 + 0x48);
  }
  else if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(iVar10 + 0x50);
  }
  else {
    if (cVar1 != '\x02') goto LAB_ram_02d9614e;
    uVar3 = *(undefined4 *)(iVar10 + 0x4c);
  }
  *(undefined4 *)(iVar4 + 4) = uVar3;
LAB_ram_02d9614e:
  *(undefined4 *)(iVar10 + 4) = 0;
  if (4 < *(byte *)(iVar10 + 0x1c)) {
    *(undefined1 *)(iVar10 + 0x1c) = 0;
  }
  *(undefined1 *)(iVar4 + 0x4c) = *(undefined1 *)(iVar10 + 0x1c);
  *(bool *)(iVar4 + 0x29) = *(char *)(iVar10 + 0x132c0) != '\0';
  *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar10 + 0x132bc);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar10 + 0x132d4);
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar10 + 0x132d8);
  *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar10 + 0x132dc);
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar10 + 0x30);
  *(undefined1 *)(iVar4 + 0x48) = *(undefined1 *)(iVar10 + 0x132c8);
  iVar13 = *(int *)(iVar10 + 0x54);
  *(int *)(iVar4 + 0x14) = iVar13;
  *(int *)(iVar4 + 0x20) = iVar13;
  *(uint *)(iVar4 + 0x40) = (uint)(*(char *)(iVar10 + 0x26) == '\0');
  *(uint *)(iVar4 + 0x24) = (uint)(*(int *)(iVar10 + 0x1332c) == iVar13);
  *(undefined1 *)(iVar4 + 0x60) = *(undefined1 *)(iVar15 + 0x1a);
  *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar15 + 0x56c);
  iVar13 = *(int *)(iVar15 + 0x578);
  *(int *)(iVar4 + 0x68) = iVar13;
  if (iVar13 != 0) {
    *(char *)(iVar4 + 0x6c) = (char)*(undefined2 *)(iVar15 + 0x57c);
    *(char *)(iVar4 + 0x6d) = (char)*(undefined2 *)(iVar15 + 0x57e);
    *(char *)(iVar4 + 0x6e) = (char)*(undefined2 *)(iVar15 + 0x580);
    *(char *)(iVar4 + 0x6f) = (char)*(undefined2 *)(iVar15 + 0x582);
  }
  pbVar11 = (byte *)(iVar10 + 0x13318);
  *(byte *)(iVar4 + 0x80) = *pbVar11;
  *pbVar11 = *pbVar11 ^ 1;
  return 1;
}
