// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f3a0、FUN_ram_02d84aae、FUN_ram_02daa076、FUN_ram_02daa1d4、FUN_ram_02da8f18，使用字符串 "[VC1] internal parser error... "，并访问全局量 LAB_ram_02daa2d0，根据条件分支处理。
// 名称：FUN_ram_02daa1f6
// 地址：0x2daa1f6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02daa1f6(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int local_38;
  undefined1 auStack_34 [4];

  iVar11 = *(int *)(param_1 + 0x10);
  puVar12 = *(undefined1 **)(iVar11 + 0x2d348);
  iVar14 = *(int *)(puVar12 + 0x80);
  FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x1c),&local_38,auStack_34);
  if (local_38 - 2U < 2) {
    *(code **)(iVar11 + 8) = FUN_ram_02da8c64;
    return 0;
  }
  iVar13 = *(int *)(iVar11 + 0x2d81c);
  *(int *)(iVar14 + 0xd8) = iVar13;
  puVar8 = *(uint **)(iVar11 + 0x2d814);
  uVar3 = *(uint *)(iVar11 + 0x2d384);
  uVar5 = *puVar8;
  *(uint *)(iVar14 + 0xdc) = uVar5;
  if (uVar3 < 2) {
    if ((uVar5 == 1) || (uVar5 == 4)) {
      if ((*(int *)(iVar11 + 0x2d818) == 1) && (iVar13 == 1)) {
        FUN_ram_02d84aae(param_1,*(undefined4 *)(iVar11 + 0x2d348));
        *(undefined1 *)(iVar11 + 0x2d35c) = 0;
        *(undefined4 *)(iVar11 + 0x2d358) = 0;
        if (*(int *)(iVar11 + 0x2d388) != -1) {
          *(undefined4 *)(iVar11 + (*(int *)(iVar11 + 0x2d388) + 0xbf9e) * 4) = 0;
        }
        if (*(int *)(iVar11 + 0x2d38c) != -1) {
          *(undefined4 *)(iVar11 + (*(int *)(iVar11 + 0x2d38c) + 0xbf9e) * 4) = 0;
        }
        *(code **)(iVar11 + 8) = FUN_ram_02da8c64;
        return 1;
      }
      goto LAB_ram_02daa2d0;
    }
    if (uVar5 < 2) {
LAB_ram_02daa2dc:
      if (puVar8[1] == 2) {
        iVar13 = 1;
      }
      else {
        iVar13 = 2;
      }
      *(uint *)(iVar11 + 0x2d384) = uVar3 + iVar13;
    }
    else {
LAB_ram_02daa2f8:
      if (uVar5 == 2) {
        FUN_ram_02d84aae(param_1,*(undefined4 *)(iVar11 + 0x2d348));
        *(undefined1 *)(iVar11 + 0x2d35c) = 0;
        *(undefined4 *)(iVar11 + 0x2d358) = 0;
        if (*(int *)(iVar11 + 0x2d388) != -1) {
          *(undefined4 *)(iVar11 + (*(int *)(iVar11 + 0x2d388) + 0xbf9e) * 4) = 0;
        }
        if (*(int *)(iVar11 + 0x2d38c) != -1) {
          *(undefined4 *)(iVar11 + (*(int *)(iVar11 + 0x2d38c) + 0xbf9e) * 4) = 0;
        }
        goto LAB_ram_02daa650;
      }
    }
  }
  else {
LAB_ram_02daa2d0:
    if ((uVar5 < 2) || (uVar5 == 4)) {
      if (uVar3 < 4) goto LAB_ram_02daa2dc;
    }
    else if (uVar3 < 4) goto LAB_ram_02daa2f8;
  }
  if (*(int *)(iVar11 + 0x2d818) == 1) {
    if ((uVar5 < 2) || (uVar5 == 4)) {
      FUN_ram_02daa076();
    }
    else {
      FUN_ram_02daa1d4(param_1);
    }
  }
  uVar5 = *(uint *)(iVar11 + 0x2fc3c);
  iVar13 = **(int **)(iVar11 + 0x2d814);
  *(int *)(iVar14 + 0xb0) = iVar13;
  *(undefined4 *)(iVar14 + 0xb8) = *(undefined4 *)(iVar11 + 0x2fc38);
  uVar3 = *(uint *)(iVar11 + 0x2fc40);
  *(uint *)(iVar14 + 0x134) = uVar3;
  *(short *)(puVar12 + 0xe) = (short)(uVar3 >> 10);
  *(short *)(puVar12 + 10) = (short)(uVar5 >> 10);
  *(undefined4 *)(iVar14 + *(int *)(iVar11 + 0x2d39c) * 4 + 0x11c) =
       *(undefined4 *)(iVar11 + (*(int *)(iVar11 + 0x2d39c) + 0xb4e8) * 4);
  if (iVar13 != 4) {
    *(uint *)(iVar14 + 300) = *(uint *)(iVar11 + 0x2fc2c);
    FUN_ram_02da8f18(param_1);
    FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x1c),&local_38,auStack_34);
    if (local_38 - 2U < 2) {
      *(code **)(iVar11 + 8) = FUN_ram_02da8c64;
      FUN_ram_02e6869e("[VC1] internal parser error...\n");
      return 0;
    }
    uVar3 = *(uint *)(iVar11 + 0x2fc2c);
    iVar13 = *(int *)(iVar11 + 0x2d818);
    *(uint *)(iVar14 + 0x130) = uVar3;
    if (iVar13 == 1) {
      uVar5 = *(uint *)(iVar14 + 300);
      if (uVar3 <= uVar5) {
        uVar3 = uVar3 + 0x100000;
      }
      *(uint *)(iVar14 + 0x124) = (uVar3 - uVar5 >> 2) - 1;
      *(uint *)(iVar14 + 0x128) = uVar5;
    }
    iVar13 = *(int *)(iVar11 + 0x2d814);
    *(uint *)(iVar14 + 0xbc) = (uint)*(ushort *)(iVar13 + 0x60);
    *(uint *)(iVar14 + 0xc0) = (uint)*(ushort *)(iVar13 + 0x24);
    *(undefined4 *)(iVar14 + 0xc4) = *(undefined4 *)(iVar13 + 0x28);
    *(undefined4 *)(iVar14 + 200) = *(undefined4 *)(iVar13 + 0x2c);
    iVar4 = *(int *)(iVar13 + 4);
    *(uint *)(iVar14 + 0xcc) = (uint)(*(char *)(iVar13 + 0x14) == '\0');
    *(uint *)(iVar14 + 0xd0) = (uint)(iVar4 != 0);
    *(uint *)(iVar14 + 0xd4) = (uint)(iVar4 == 2);
  }
  uVar3 = *(int *)(iVar14 + 0x138) + 1;
  *(uint *)(iVar14 + 0x138) = uVar3;
  if (0xff < uVar3) {
    FUN_ram_02e6869e("[VC1] ERROR, s_pic->SliceYsum: %u\n");
    FUN_ram_02e6869e("[VC1] ERROR, too many slice in one picture\n");
    *(code **)(iVar11 + 8) = FUN_ram_02da8c64;
    FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6004);
    return 0;
  }
  *(uint *)(puVar12 + 0x14) =
       *(uint *)(puVar12 + 0x14) | 0x8000040 | (*(uint *)(iVar11 + 0x58) & 0x1ff) << 8;
  *puVar12 = 6;
  *(undefined4 *)(puVar12 + 0x98) = 0;
  iVar10 = *(int *)(iVar11 + 0x58);
  iVar14 = *(int *)(iVar11 + 0x2d814);
  iVar13 = iVar11 + iVar10 * 0x54;
  *(short *)(iVar13 + 0x5e) = (short)*(undefined4 *)(iVar14 + 0x28);
  *(short *)(iVar13 + 0x5c) = (short)*(undefined4 *)(iVar14 + 0x2c);
  iVar4 = *(int *)(iVar11 + 0x2d398);
  if (iVar4 == 0) {
    *(undefined1 *)(iVar13 + 0x60) = *(undefined1 *)(iVar14 + 0x6c);
    *(uint *)(iVar13 + 0x70) =
         CONCAT22(*(undefined2 *)(iVar14 + 0x6e),*(undefined2 *)(iVar14 + 0x70));
    uVar6 = 2;
  }
  else {
    *(undefined1 *)(iVar13 + 0x60) = 0xff;
    *(int *)(iVar13 + 0x70) = iVar4;
    uVar6 = 1;
  }
  *(undefined4 *)(iVar13 + 0x74) = uVar6;
  *(undefined1 *)(iVar11 + iVar10 * 0x54 + 0x91) = 1;
  uVar3 = *(uint *)(iVar11 + 0x2d37c);
  if ((uVar3 == 0) || (iVar14 = *(int *)(iVar11 + 0x2d378), iVar14 == 0)) {
    iVar14 = *(int *)(iVar11 + 0x2d2b0);
    uVar3 = *(uint *)(iVar11 + 0x2d2b4);
    if (uVar3 != 0) goto LAB_ram_02daa570;
    uVar5 = 0;
    uVar15 = 0;
  }
  else {
LAB_ram_02daa570:
    uVar5 = (uint)(iVar14 * 100) / uVar3;
    uVar15 = (uint)(uVar5 % 100 != 0);
    uVar5 = uVar5 / 100 + uVar15;
  }
  iVar13 = iVar11 + iVar10 * 0x54;
  *(uint *)(iVar13 + 0x78) = uVar5 | uVar15 << 0x1f;
  *(int *)(iVar13 + 0x7c) = iVar14;
  *(uint *)(iVar13 + 0x80) = uVar3;
  puVar7 = *(undefined4 **)(iVar11 + 0x2d814);
  *(undefined4 *)(iVar13 + 0x84) = puVar7[10];
  uVar9 = puVar7[0xb];
  *(uint *)(iVar13 + 0x6c) = (uint)(puVar7[1] == 0);
  uVar6 = *puVar7;
  *(undefined4 *)(iVar13 + 0x8c) = puVar7[0x22];
  *(undefined4 *)(iVar13 + 0x88) = uVar9;
  puVar12[1] = (char)uVar6;
  cVar1 = *(char *)(*(int *)(iVar11 + 0x2d814) + 0x356);
  puVar12[4] = cVar1;
  iVar14 = *(int *)(iVar11 + 0x2d814);
  uVar3 = *(uint *)(iVar14 + 4);
  *(uint *)(puVar12 + 0x2c) = (uint)(uVar3 == 0);
  if (*(char *)(iVar11 + 0x2d341) == '\x01') {
    uVar6 = 0;
LAB_ram_02daa5fc:
    *(undefined4 *)(puVar12 + 0x2c) = uVar6;
  }
  else if (*(char *)(iVar11 + 0x2d341) == '\x02') {
    uVar6 = 1;
    goto LAB_ram_02daa5fc;
  }
  *(undefined2 *)(puVar12 + 0x12) = 0;
  if (uVar3 < 2) {
    uVar2 = 3;
  }
  else if (*(char *)(iVar14 + 0x14) == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  puVar12[3] = uVar2;
  if (puVar12[3] == '\x01') {
    if (cVar1 == '\0') {
LAB_ram_02daa62c:
      *(undefined2 *)(puVar12 + 0x12) = 0x8000;
    }
  }
  else if ((puVar12[3] == '\x02') && (cVar1 != '\0')) goto LAB_ram_02daa62c;
  if (*(char *)(*(int *)(iVar11 + 0x2d814) + 0x357) == '\x01') {
    *(ushort *)(puVar12 + 0x12) = *(ushort *)(puVar12 + 0x12) | 4;
  }
LAB_ram_02daa650:
  *(code **)(iVar11 + 8) = FUN_ram_02da8c64;
  return 1;
}
