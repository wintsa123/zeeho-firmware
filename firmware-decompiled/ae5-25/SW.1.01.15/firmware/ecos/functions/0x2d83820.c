// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e、FUN_ram_02d7e3a0、FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 LAB_ram_02d83bba，根据条件分支处理。
// 名称：FUN_ram_02d83820
// 地址：0x2d83820
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d83820(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint3 uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined *puVar14;
  int iVar13;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_gp;

  iVar17 = param_1[5];
  uVar8 = FUN_ram_02d7e35e(param_1[8]);
  uVar9 = FUN_ram_02d7e3a0(param_1[8]);
  uVar1 = *(undefined1 *)(iVar17 + 0x1b0);
  iVar10 = FUN_ram_02e484da(uVar1);
  if (iVar10 == 0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xc6a);
    }
    return 0;
  }
  if (*(int *)(iVar17 + 0x44) != 0) {
    *(int *)(*(int *)(iVar17 + 0x44) + 4) = iVar10 + *(int *)(iVar17 + 0x1b4);
  }
  *(uint *)(iVar17 + 0x30) = uVar8;
  *(uint *)(iVar17 + 0x38) = uVar8;
  iVar10 = FUN_ram_02e48576(uVar1);
  iVar15 = *(int *)(iVar17 + 0x28);
  *(int *)(iVar17 + 0x3c) = iVar10 / 5;
  *(uint *)(iVar17 + 0x40) = uVar9;
  if (iVar15 == 9) {
    pcVar11 = FUN_ram_02d84238;
    goto LAB_ram_02d83bba;
  }
  if (iVar15 == 8) {
    if (**(short **)(iVar17 + 0x70) == 0x5003) {
      *(undefined4 *)(iVar17 + 0x4c) = 0;
      pcVar11 = FUN_ram_02d83bc4;
      goto LAB_ram_02d83bba;
    }
LAB_ram_02d83b82:
    *(undefined4 *)(iVar17 + 0x40) = 1;
    if (1 < uVar9) {
      uVar2 = uVar8 / uVar9;
      *(uint *)(iVar17 + 0x30) = uVar2;
      if ((int)uVar2 < 200) {
        *(uint *)(iVar17 + 0x40) = uVar9;
        *(uint *)(iVar17 + 0x30) = uVar8;
      }
      else {
        FUN_ram_02d7e336(param_1[8],uVar8 - uVar2,uVar9);
      }
    }
    pcVar11 = (code *)&LAB_ram_02d864c8;
    goto LAB_ram_02d83bba;
  }
  if (iVar15 == 0x13) {
    *(undefined4 *)(iVar17 + 0x4c) = 0;
    pcVar11 = FUN_ram_02d834e4;
    goto LAB_ram_02d83bba;
  }
  if (iVar15 == 0xf) {
    if (*(char *)(iVar17 + 0x104) == '\x01') {
      *(code **)(iVar17 + 8) = FUN_ram_02d835d6;
      return 1;
    }
    pcVar11 = FUN_ram_02d8431c;
    goto LAB_ram_02d83bba;
  }
  if (iVar15 == 10) {
    iVar10 = *(int *)(iVar17 + 0x70);
    if ((*(char *)(iVar10 + 0x12) == '\x01') && (*(char *)(iVar10 + 0x13) == '\0')) {
      if ((*(char *)(iVar10 + 0x14) == 'A') &&
         (((*(char *)(iVar10 + 0x15) == 'D' && (*(char *)(iVar10 + 0x16) == 'T')) &&
          (*(char *)(iVar10 + 0x17) == 'S')))) {
        *(code **)(iVar17 + 8) = FUN_ram_02d84080;
        uVar9 = (uint)*(byte *)(iVar10 + 2);
        uVar8 = uVar8 + 7;
        if (uVar9 == 0) {
          uVar9 = 6;
        }
        *(byte *)(unaff_gp + -0x20102) = *(char *)(iVar10 + 0x18) << 2 | 0x40U | (byte)(uVar9 << 2);
        *(byte *)(unaff_gp + -0x20101) = (byte)(uVar8 >> 0xb) & 3 | (byte)(uVar9 << 6);
        *(char *)(unaff_gp + -0x20100) = (char)(uVar8 >> 3);
        *(byte *)(unaff_gp + -0x200ff) = (char)uVar8 * ' ' | 0x1f;
        return 1;
      }
      pcVar11 = FUN_ram_02d83f0e;
      goto LAB_ram_02d83bba;
    }
    goto LAB_ram_02d83b82;
  }
  if (iVar15 == 0x14) {
    pcVar11 = FUN_ram_02d83de4;
    goto LAB_ram_02d83bba;
  }
  if (iVar15 == 0xe) {
    pcVar11 = (code *)&LAB_ram_02d83d00;
    goto LAB_ram_02d83bba;
  }
  if (iVar15 != 0x11) {
    if (iVar15 == 4) {
      if (*(int *)(iVar17 + 0x8c) == 1) {
        FUN_ram_02e6869e("mp3+compressed payload\n");
        pcVar11 = FUN_ram_02d83536;
        goto LAB_ram_02d83bba;
      }
    }
    else {
      if (iVar15 == 0x15) {
        pcVar11 = FUN_ram_02d83fe4;
        goto LAB_ram_02d83bba;
      }
      if (iVar15 == 1) {
        pcVar11 = (code *)&LAB_ram_02d83586;
        goto LAB_ram_02d83bba;
      }
    }
    goto LAB_ram_02d83b82;
  }
  if (*(char *)(unaff_gp + -0x1a00) == '\0') {
    pcVar11 = FUN_ram_02d84134;
    goto LAB_ram_02d83bba;
  }
  iVar13 = *param_1;
  iVar16 = iVar13 + 8;
  iVar15 = *(int *)(iVar13 + 4);
  param_1[2] = param_1[2] + -8;
  iVar10 = iVar13;
  while( true ) {
    if (param_1[2] <= iVar10 - iVar13) break;
    uVar1 = *(undefined1 *)(iVar10 + 8);
    uVar3 = *(undefined1 *)(iVar10 + 9);
    *(undefined1 *)(iVar10 + 9) = *(undefined1 *)(iVar10 + 10);
    *(undefined1 *)(iVar10 + 8) = *(undefined1 *)(iVar10 + 0xb);
    *(undefined1 *)(iVar10 + 10) = uVar3;
    *(undefined1 *)(iVar10 + 0xb) = uVar1;
    iVar10 = iVar10 + 4;
  }
  if (iVar15 != 0) {
    iVar16 = iVar16 + iVar15;
    param_1[2] = param_1[2] - iVar15;
  }
  *param_1 = iVar16;
  FUN_ram_02d7e336(param_1[8],param_1[2],1);
  iVar10 = param_1[5];
  iVar13 = param_1[2];
  iVar15 = *(int *)(iVar10 + 0x70);
  uVar1 = *(undefined1 *)(iVar15 + 0xe);
  uVar4 = *(ushort *)(iVar15 + 2);
  uVar5 = *(uint3 *)(iVar15 + 4);
  uVar6 = **(ushort **)(param_1[8] + 0x24c);
  uVar7 = (*(ushort **)(param_1[8] + 0x24c))[1];
  if (uVar6 < 0xf96) {
    if (uVar6 < 0xed8) {
LAB_ram_02d83aa0:
      puVar14 = (undefined *)0x24;
    }
    else {
      if (uVar7 == 4000) goto LAB_ram_02d83aa6;
      if (uVar6 < 0xf6e) goto LAB_ram_02d83aa0;
      puVar14 = (undefined *)0x480;
    }
  }
  else {
LAB_ram_02d83aa6:
    puVar14 = &tlb_misc;
  }
  *(char *)(iVar10 + 0x9d) = (char)uVar6;
  uVar8 = uVar5 & 0xfffff;
  *(char *)(iVar10 + 0x9e) = (char)(uVar7 >> 8);
  *(char *)(iVar10 + 0xa2) = (char)puVar14;
  *(byte *)(iVar10 + 0xa5) = (byte)(uVar8 >> 0x10) | (byte)(((uVar4 & 0xf) << 0x14) >> 0x10);
  *(char *)(iVar10 + 0xa7) = (char)uVar8;
  *(char *)(iVar10 + 0x98) = (char)((uint)iVar13 >> 0x18);
  *(char *)(iVar10 + 0x99) = (char)((uint)iVar13 >> 0x10);
  *(int *)(iVar10 + 0xa8) = iVar13;
  *(char *)(iVar10 + 0x9a) = (char)((uint)iVar13 >> 8);
  uVar12 = *(undefined4 *)(iVar17 + 0xa8);
  *(char *)(iVar10 + 0x9c) = (char)(uVar6 >> 8);
  *(char *)(iVar10 + 0x9f) = (char)uVar7;
  *(undefined1 *)(iVar10 + 0xa0) = 0;
  *(char *)(iVar10 + 0xa1) = (char)((ushort)puVar14 >> 8);
  *(undefined1 *)(iVar10 + 0xa3) = 0;
  *(undefined1 *)(iVar10 + 0xa4) = uVar1;
  *(char *)(iVar10 + 0xa6) = (char)(uVar8 >> 8);
  *(char *)(iVar10 + 0x9b) = (char)iVar13;
  *(undefined4 *)(iVar17 + 0x30) = uVar12;
  *(undefined4 *)(iVar17 + 0x38) = uVar12;
  pcVar11 = FUN_ram_02d86be0;
LAB_ram_02d83bba:
  *(code **)(iVar17 + 8) = pcVar11;
  return 1;
}
