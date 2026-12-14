// 功能：生成棋盘格测试图样：按像素格式把 8 色表转换成硬件色值，在指定矩形区域写入交替图样或边界色。
// 名称：_gen_checkerboard_data
// 地址：0xc0580ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void _gen_checkerboard_data
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               byte *param_7)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puStack_68;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint auStack_54 [11];
  uint uStack_28;

  iVar8 = *(int *)(param_1 + 0x244);
  if (param_6 == -1) {
    uVar9 = 0x14;
  }
  else {
    uVar9 = 0x20;
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    iVar6 = *(int *)(param_1 + 0x54);
    iVar10 = *(int *)(param_1 + 0x60);
    uVar14 = *(uint *)(param_1 + 0x5c);
    iVar15 = *(int *)(param_1 + 0x6c);
    iVar4 = *(int *)(param_1 + 0x48);
    uVar12 = *(uint *)(param_1 + 0x68);
    uVar16 = *(uint *)(param_1 + 0x44);
    uVar13 = *(uint *)(param_1 + 0x50);
    puVar5 = &DAT_c06ee548;
    puVar18 = auStack_54;
    do {
      if (param_6 == -1) {
        uVar11 = *puVar5;
      }
      else {
        uVar11 = *(uint *)(&DAT_c06ee574 + param_6 * 4);
      }
      puVar19 = puVar18 + 1;
      *puVar18 = (((uVar11 & 0xffff) >> 8) >> (8U - iVar6 & 0xff)) << (uVar13 & 0xff) |
                 (((uVar11 & 0xffffff) >> 0x10) >> (8U - iVar4 & 0xff)) << (uVar16 & 0xff) |
                 ((uVar11 >> 0x18) >> (8U - iVar15 & 0xff)) << (uVar12 & 0xff) |
                 ((uVar11 & 0xff) >> (8U - iVar10 & 0xff)) << (uVar14 & 0xff);
      puVar5 = puVar5 + 1;
      puVar18 = puVar19;
    } while (&uStack_28 != puVar19);
    iVar8 = *(int *)(iVar8 + 0x14);
    uVar13 = auStack_54[10];
  }
  else {
    puVar17 = &DAT_c06ee548;
    puVar5 = auStack_54;
    do {
      if (param_6 == -1) {
        uVar3 = *puVar17;
      }
      else {
        uVar3 = *(undefined4 *)(&DAT_c06ee574 + param_6 * 4);
      }
      puVar17 = puVar17 + 1;
      _rgb2yuv_by_pixel(uVar3,&iStack_60,&iStack_5c,&uStack_58);
      puVar18 = puVar5 + 1;
      *puVar5 = iStack_5c << 8 | iStack_60 << 0x10 | uStack_58;
      puVar5 = puVar18;
    } while (&uStack_28 != puVar18);
    iVar8 = *(int *)(iVar8 + 0x14);
    uVar13 = auStack_54[10];
  }
  if (iVar8 == 2) {
    puStack_68 = auStack_54;
    if (((param_5 == 0) || (param_4 == 0 || param_3 + -1 == param_5)) || (param_2 + -1 == param_4))
    {
      bVar7 = 10;
    }
    else {
      cVar1 = __divsi3(param_4,uVar9);
      cVar2 = __divsi3(param_5,uVar9);
      bVar7 = cVar1 + cVar2 & 7;
    }
    *param_7 = bVar7;
    puVar5 = *(uint **)(param_1 + 0x238);
    do {
      puVar19 = puVar5;
      puVar18 = puStack_68;
      uVar13 = puVar18[1];
      uVar14 = puVar18[2];
      uVar12 = puVar18[3];
      *puVar19 = *puVar18;
      puVar19[1] = uVar13;
      puVar19[2] = uVar14;
      puVar19[3] = uVar12;
      puStack_68 = puVar18 + 4;
      puVar5 = puVar19 + 4;
    } while (puVar18 + 4 != auStack_54 + 8);
    uVar13 = puVar18[5];
    uVar14 = puVar18[6];
    puVar19[4] = puVar18[4];
    puVar19[5] = uVar13;
    puVar19[6] = uVar14;
    return;
  }
  if (iVar8 != 4) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      return;
    }
    uVar14 = 0;
    param_7 = param_7 + -1;
    do {
      while (((param_5 != 0 && (param_4 != 0 && param_3 + -1 != param_5)) &&
             (param_2 + -1 != param_4))) {
        iVar8 = __divsi3(param_4,uVar9);
        iVar4 = __divsi3(param_5,uVar9);
        uVar12 = uVar14 & 0xff;
        uVar14 = uVar14 + 8;
        param_7 = param_7 + 1;
        *param_7 = (byte)(auStack_54[iVar8 + iVar4 & 7] >> uVar12);
        if (*(uint *)(param_1 + 0x3c) <= uVar14) {
          return;
        }
      }
      param_7 = param_7 + 1;
      *param_7 = (byte)(uVar13 >> (uVar14 & 0xff));
      uVar14 = uVar14 + 8;
    } while (uVar14 < *(uint *)(param_1 + 0x3c));
    return;
  }
  bVar7 = (byte)(uVar13 >> 0x10);
  if ((param_5 != 0) && (param_3 + -1 != param_5)) {
    if (param_4 == 0) goto LAB_c0580d4a;
    if (param_2 + -1 != param_4) {
      iVar8 = __divsi3(param_4,uVar9);
      iVar4 = __divsi3(param_5,uVar9);
      uVar13 = auStack_54[iVar8 + iVar4 & 7];
      bVar7 = (byte)(uVar13 >> 0x10);
      if (param_4 << 0x1f < 0) {
        param_7[-1] = (char)((uVar13 & 0xffff) >> 9) + param_7[-1];
        *param_7 = bVar7;
        param_7[1] = (char)((uVar13 & 0xff) >> 1) + param_7[1];
        return;
      }
      *param_7 = bVar7;
      param_7[1] = (byte)((uVar13 & 0xffff) >> 9);
      param_7[3] = (byte)((uVar13 & 0xff) >> 1);
      return;
    }
  }
  if (param_4 << 0x1f < 0) {
    param_7[-1] = (char)((uVar13 & 0xffff) >> 9) + param_7[-1];
    *param_7 = bVar7;
    param_7[1] = (char)((uVar13 & 0xff) >> 1) + param_7[1];
    return;
  }
LAB_c0580d4a:
  param_7[1] = (byte)((uVar13 & 0xffff) >> 9);
  *param_7 = bVar7;
  param_7[3] = (byte)((uVar13 & 0xff) >> 1);
  return;
}
