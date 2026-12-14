// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_0024b0a0、FUN_0024b24c，使用字符串 "packet too short, unable to read major sync "，并访问全局量 LAB_0024b78a，根据条件分支处理。
// 名称：FUN_0024b354
// 地址：0x24b354
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0024b354(undefined4 param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;

  piVar1 = (int *)*param_3;
  if (param_3[3] < 0xe0) {
LAB_0024b78a:
    av_log(param_1,0x10,"packet too short, unable to read major sync\n");
    return 0xffffffff;
  }
  if ((*piVar1 == -0x45908d08) && ((int)((uint)*(byte *)((int)piVar1 + 0x19) << 0x1f) < 0)) {
    iVar13 = ((*(byte *)((int)piVar1 + 0x1a) >> 4) + 1) * 2;
    uVar12 = iVar13 + 0x1c;
    if (param_3[3] < (int)(uVar12 * 8)) goto LAB_0024b78a;
    iVar13 = iVar13 + 0x1a;
  }
  else {
    iVar13 = 0x1a;
    uVar12 = 0x1c;
  }
  uVar2 = FUN_0024b0a0(piVar1,iVar13);
  puVar8 = (uint *)*param_3;
  if (*(ushort *)((int)puVar8 + iVar13) != uVar2) {
    av_log(param_1,0x10,"major sync info header checksum error\n");
    return 0xbebbb1b7;
  }
  uVar9 = param_3[2];
  uVar3 = param_3[4];
  uVar5 = *(uint *)((int)puVar8 + (uVar9 >> 3));
  uVar2 = uVar9 + 0x18;
  if (uVar3 <= uVar9 + 0x18) {
    uVar2 = uVar3;
  }
  param_3[2] = uVar2;
  if (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18)
      << (uVar9 & 7)) >> 8 == 0xf8726f) {
    uVar9 = *(uint *)((int)puVar8 + (uVar2 >> 3));
    uVar5 = uVar2 + 8;
    if (uVar3 <= uVar2 + 8) {
      uVar5 = uVar3;
    }
    param_3[2] = uVar5;
    param_2[1] = uVar12;
    uVar2 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << (uVar2 & 7)) >> 0x18;
    *param_2 = uVar2;
    if (uVar2 == 0xbb) {
      uVar9 = *(uint *)((int)puVar8 + (uVar5 >> 3));
      uVar2 = uVar5 + 4;
      if (uVar3 <= uVar5 + 4) {
        uVar2 = uVar3;
      }
      param_3[2] = uVar2;
      uVar6 = uVar2 + 4;
      if (uVar3 <= uVar2 + 4) {
        uVar6 = uVar3;
      }
      param_2[2] = (uint)(byte)(&DAT_0049d620)
                               [((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                  (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar5 & 7)) >>
                                0x1c];
      uVar9 = *(uint *)((int)puVar8 + (uVar2 >> 3));
      param_3[2] = uVar6;
      uVar5 = uVar6 + 4;
      if (uVar3 <= uVar6 + 4) {
        uVar5 = uVar3;
      }
      param_2[3] = (uint)(byte)(&DAT_0049d620)
                               [((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                  (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar2 & 7)) >>
                                0x1c];
      uVar2 = *(uint *)((int)puVar8 + (uVar6 >> 3));
      param_3[2] = uVar5;
      uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18) << (uVar6 & 7)) >> 0x1c;
      if (uVar2 == 0xf) {
        uVar9 = 7;
        uVar2 = 0;
      }
      else {
        iVar13 = 0xac44;
        uVar9 = uVar2 & 7;
        if ((uVar2 & 8) == 0) {
          iVar13 = 48000;
        }
        uVar2 = iVar13 << uVar9;
      }
      param_2[4] = uVar2;
      uVar6 = *(uint *)((int)puVar8 + (uVar5 >> 3));
      uVar2 = uVar5 + 4;
      if (uVar3 <= uVar5 + 4) {
        uVar2 = uVar3;
      }
      param_3[2] = uVar2;
      uVar2 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar5 & 7)) >> 0x1c;
      if (uVar2 == 0xf) {
        uVar2 = 0;
      }
      else {
        iVar13 = 0xac44;
        if ((uVar2 & 8) == 0) {
          iVar13 = 48000;
        }
        uVar2 = iVar13 << (uVar2 & 7);
      }
      param_2[5] = uVar2;
      uVar3 = param_3[4];
      uVar2 = param_3[2] + 0xbU;
      if (uVar3 <= param_3[2] + 0xbU) {
        uVar2 = uVar3;
      }
      param_3[2] = uVar2;
      uVar6 = *(uint *)((int)puVar8 + (uVar2 >> 3));
      uVar5 = uVar2 + 5;
      if (uVar3 <= uVar2 + 5) {
        uVar5 = uVar3;
      }
      param_3[2] = uVar5;
      uVar3 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar2 & 7)) >> 0x1b;
      param_2[6] = uVar3;
      param_2[10] = (uint)(byte)(&DAT_0049d630)[uVar3];
      uVar2 = *(uint *)(&DAT_0049d654 + uVar3 * 8);
      param_2[0xe] = *(uint *)(&DAT_0049d650 + uVar3 * 8);
      param_2[0xf] = uVar2;
    }
    else {
      if (uVar2 != 0xba) goto LAB_0024b77a;
      uVar6 = 0;
      param_2[2] = 0x18;
      param_2[3] = 0;
      uVar9 = *(uint *)((int)puVar8 + (uVar5 >> 3));
      uVar2 = uVar5 + 4;
      if (uVar3 <= uVar5 + 4) {
        uVar2 = uVar3;
      }
      param_3[2] = uVar2;
      uVar2 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << (uVar5 & 7)) >> 0x1c;
      if (uVar2 == 0xf) {
        uVar9 = 7;
      }
      else {
        iVar13 = 0xac44;
        uVar9 = uVar2 & 7;
        if ((uVar2 & 8) == 0) {
          iVar13 = 48000;
        }
        uVar6 = iVar13 << uVar9;
      }
      param_2[4] = uVar6;
      param_2[5] = 0;
      uVar3 = param_3[4];
      uVar2 = param_3[2] + 4U;
      if (uVar3 <= param_3[2] + 4U) {
        uVar2 = uVar3;
      }
      param_3[2] = uVar2;
      uVar6 = *(uint *)((int)puVar8 + (uVar2 >> 3));
      uVar5 = uVar2 + 2;
      if (uVar3 <= uVar2 + 2) {
        uVar5 = uVar3;
      }
      param_3[2] = uVar5;
      uVar7 = uVar5 + 2;
      if (uVar3 <= uVar5 + 2) {
        uVar7 = uVar3;
      }
      param_2[7] = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) << (uVar2 & 7)) >> 0x1e;
      uVar6 = *(uint *)((int)puVar8 + (uVar5 >> 3));
      param_3[2] = uVar7;
      uVar2 = uVar7 + 5;
      if (uVar3 <= uVar7 + 5) {
        uVar2 = uVar3;
      }
      param_2[8] = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) << (uVar5 & 7)) >> 0x1e;
      uVar3 = *(uint *)((int)puVar8 + (uVar7 >> 3));
      param_3[2] = uVar2;
      uVar2 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) << (uVar7 & 7)) >> 0x1b;
      param_2[6] = uVar2;
      param_2[0xb] = (((uVar2 & 1) * 2 - ((int)(uVar2 << 0x1e) >> 0x1f)) -
                     ((int)(uVar2 << 0x1d) >> 0x1f)) + ((uVar2 & 0xf) >> 3) * 2 +
                     ((int)uVar2 >> 4) * 2;
      uVar14 = FUN_0024b24c();
      uVar3 = param_3[2];
      iVar13 = *param_3;
      uVar5 = param_3[4];
      uVar2 = uVar3 + 2;
      if (uVar5 <= uVar3 + 2) {
        uVar2 = uVar5;
      }
      *(undefined8 *)(param_2 + 0x10) = uVar14;
      uVar7 = *(uint *)(iVar13 + (uVar3 >> 3));
      param_3[2] = uVar2;
      uVar6 = uVar2 + 0xd;
      if (uVar5 <= uVar2 + 0xd) {
        uVar6 = uVar5;
      }
      param_2[9] = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << (uVar3 & 7)) >> 0x1e;
      uVar3 = *(uint *)(iVar13 + (uVar2 >> 3));
      param_3[2] = uVar6;
      uVar2 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << (uVar2 & 7);
      param_2[0xc] = (((((((((uVar2 & 0xfffff) >> 0x13) * 2 - ((int)(uVar2 << 0xb) >> 0x1f)) -
                          ((int)(uVar2 << 10) >> 0x1f)) + ((uVar2 & 0x7fffff) >> 0x16) * 2 +
                          ((uVar2 & 0xffffff) >> 0x17) * 2 + ((uVar2 & 0x1ffffff) >> 0x18) * 2 +
                         ((uVar2 & 0x3ffffff) >> 0x19) * 2) - ((int)(uVar2 << 5) >> 0x1f)) -
                       ((int)(uVar2 << 4) >> 0x1f)) + ((uVar2 & 0x1fffffff) >> 0x1c) * 2 +
                      ((uVar2 & 0x3fffffff) >> 0x1d) * 2) - ((int)(uVar2 << 1) >> 0x1f)) -
                     ((int)uVar2 >> 0x1f);
      uVar14 = FUN_0024b24c(uVar2 >> 0x13);
      puVar8 = (uint *)*param_3;
      *(undefined8 *)(param_2 + 0x12) = uVar14;
    }
    param_2[0x14] = 0x28 << uVar9;
    param_2[0x15] = 0x40 << uVar9;
    iVar13 = param_3[2];
    uVar2 = param_3[4];
    if (iVar13 < -0x30) {
      uVar3 = 0;
      uVar5 = 0;
      puVar11 = puVar8;
    }
    else {
      if ((int)(uVar2 - iVar13) < 0x31) {
        uVar3 = iVar13 + (uVar2 - iVar13);
      }
      else {
        uVar3 = iVar13 + 0x30;
      }
      uVar5 = uVar3 & 7;
      puVar11 = (uint *)((int)puVar8 + (uVar3 >> 3));
    }
    param_3[2] = uVar3;
    uVar9 = uVar3;
    if ((int)uVar3 < (int)uVar2) {
      uVar9 = uVar3 + 1;
    }
    uVar6 = *puVar11;
    uVar7 = uVar3;
    if ((int)uVar3 < (int)uVar2) {
      puVar11 = (uint *)((int)puVar8 + (uVar9 >> 3));
      uVar7 = uVar9;
    }
    param_3[2] = uVar7;
    param_2[0x16] = ((uint)(byte)uVar6 << uVar5 & 0xff) >> 7;
    uVar6 = *puVar11;
    if ((int)uVar3 < (int)uVar2) {
      uVar5 = uVar9 & 7;
    }
    uVar3 = param_2[4];
    iVar13 = uVar12 * 8 + -0x84;
    uVar12 = uVar9 + 0xf;
    if (uVar2 <= uVar9 + 0xf) {
      uVar12 = uVar2;
    }
    param_3[2] = uVar12;
    uVar9 = uVar12 + 4;
    if (uVar2 <= uVar12 + 4) {
      uVar9 = uVar2;
    }
    param_2[0x17] =
         uVar3 * (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << uVar5) >> 0x11) + 8 >> 4;
    uVar2 = *(uint *)((int)puVar8 + (uVar12 >> 3));
    param_3[2] = uVar9;
    param_2[0x18] =
         ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
          ) << (uVar12 & 7)) >> 0x1c;
    iVar10 = param_3[2];
    if (iVar13 < -iVar10) {
      iVar10 = 0;
    }
    else if (iVar13 < param_3[4] - iVar10) {
      iVar10 = iVar10 + iVar13;
    }
    else {
      iVar10 = iVar10 + (param_3[4] - iVar10);
    }
    uVar4 = 0;
    param_3[2] = iVar10;
  }
  else {
LAB_0024b77a:
    uVar4 = 0xbebbb1b7;
  }
  return uVar4;
}
