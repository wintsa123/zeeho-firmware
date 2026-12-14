// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、av_image_check_size、FUN_00223db8、SBORROW4、FUN_00267380，使用字符串 "Invalid slice count: %d. "，并访问全局量 LAB_002f878a，根据条件分支处理。
// 名称：FUN_002f8744
// 地址：0x2f8744
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_002f8744(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  uint *puVar24;
  bool bVar25;
  bool bVar26;
  int local_a8;
  int local_9c;
  int local_90;
  int local_88;
  uint *local_80;
  int local_7c;
  byte *local_58;
  byte *local_54;
  int local_38;
  undefined4 local_34;

  uVar21 = *(uint *)(param_4 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x3c);
  uVar10 = *(undefined4 *)(param_1 + 0x5c);
  local_58 = *(byte **)(param_4 + 0x18);
  *(undefined4 *)(iVar16 + 0x28c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar16 + 0x290) = uVar10;
  if (uVar21 == 0) {
    return 0;
  }
  local_90 = *(int *)(param_1 + 0xd4);
  if (local_90 == 0) {
    local_90 = *local_58 + 1;
    if ((int)(uVar21 - 1) <= local_90 * 8) {
      av_log(param_1,0x10,"Invalid slice count: %d.\n",local_90);
      return -0x41444e49;
    }
    uVar21 = (uVar21 - 1) + local_90 * -8;
    local_54 = local_58 + 5;
    local_58 = local_58 + local_90 * 8 + 1;
LAB_002f878a:
    local_a8 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0xd4);
      if (iVar7 == 0) {
        uVar11 = *(uint *)(local_54 + local_a8 * 8);
      }
      else {
        uVar11 = *(uint *)(*(int *)(param_1 + 0xdc) + local_a8 * 4);
      }
      if (uVar21 <= uVar11) {
        return -0x41444e49;
      }
      iVar4 = local_a8 + 1;
      if (iVar4 == local_90) {
        iVar5 = uVar21 - uVar11;
      }
      else {
        if (iVar7 == 0) {
          iVar5 = *(int *)(local_54 + iVar4 * 8);
        }
        else {
          iVar5 = *(int *)(*(int *)(param_1 + 0xdc) + iVar4 * 4);
        }
        iVar5 = iVar5 - uVar11;
      }
      local_a8 = local_a8 + 2;
      if (local_a8 < local_90) {
        if (iVar7 == 0) {
          local_88 = *(int *)(local_54 + local_a8 * 8);
        }
        else {
          local_88 = *(int *)(*(int *)(param_1 + 0xdc) + local_a8 * 4);
        }
        local_88 = local_88 - uVar11;
      }
      else {
        local_88 = uVar21 - uVar11;
      }
      iVar7 = local_88;
      if (0 < local_88) {
        iVar7 = iVar5;
      }
      if (iVar7 < 1) {
        return -0x41444e49;
      }
      puVar2 = (uint *)0x0;
      iVar7 = local_88;
      if (local_88 < iVar5) {
        iVar7 = iVar5;
      }
      if (uVar21 < iVar7 + uVar11) {
        return -0x41444e49;
      }
      iVar5 = iVar5 << 3;
      puVar8 = (uint *)(iVar7 * 8);
      puVar12 = (uint *)(local_58 + uVar11);
      iVar7 = *(int *)(param_1 + 0x3c);
      if (puVar8 < (uint *)0x7ffffff8 && puVar12 != (uint *)0x0) {
        puVar24 = puVar8 + 2;
        puVar2 = (uint *)((int)puVar12 + ((int)puVar8 >> 3));
      }
      else {
        puVar24 = (uint *)&DAT_00000008;
        puVar8 = puVar2;
        puVar12 = puVar2;
      }
      *(uint **)(iVar7 + 0x1704) = puVar12;
      *(uint **)(iVar7 + 0x1710) = puVar8;
      *(uint **)(iVar7 + 0x1714) = puVar24;
      *(uint **)(iVar7 + 0x1708) = puVar2;
      *(undefined4 *)(iVar7 + 0x170c) = 0;
      if (*(int *)(iVar7 + 0x280) != 6) {
        uVar11 = *puVar12;
        *(undefined4 *)(iVar7 + 0x170c) = 2;
        uVar11 = (uVar11 & 0xff) >> 6;
        if (uVar11 == 2) {
LAB_002f90c2:
          *(uint *)(iVar7 + 0x7a8) = uVar11;
        }
        else if (uVar11 == 3) {
          *(undefined4 *)(iVar7 + 0x7a8) = 3;
          if (*(int *)(iVar7 + 0x1660) != 0) {
            av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"low delay B\n");
            goto LAB_002f9162;
          }
          if (*(int *)(iVar7 + 0x718) == 0) {
            av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"early B-frame\n");
            goto LAB_002f9162;
          }
        }
        else {
          if (uVar11 == 1) goto LAB_002f90c2;
          *(undefined4 *)(iVar7 + 0x7a8) = 1;
        }
        uVar11 = *puVar12;
        *(undefined4 *)(iVar7 + 0x170c) = 3;
        uVar19 = ((byte)uVar11 & 0x3f) >> 5;
        if ((int)((uint)(byte)uVar11 << 0x1a) < 0) {
          av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"reserved bit set\n");
          goto LAB_002f9162;
        }
        uVar11 = *puVar12;
        *(undefined4 *)(iVar7 + 0x170c) = 8;
        *(uint *)(iVar7 + 0x788) = uVar11 & 0x1f;
        if ((uVar11 & 0x1f) == 0) {
          av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"Invalid qscale value: 0\n");
          goto LAB_002f9162;
        }
        if ((*(int *)(iVar7 + 0x19b0) >> 0x14 & 0xfeU) == 0) {
          uVar11 = *(uint *)((int)puVar12 + 1);
          iVar17 = *(int *)(iVar7 + 0x254);
          puVar2 = puVar24;
          if ((uint *)0xf < puVar24) {
            puVar2 = (uint *)0x10;
          }
          *(uint **)(iVar7 + 0x170c) = puVar2;
          uVar11 = (uVar11 & 0xff) << 7;
        }
        else {
          bVar1 = *(byte *)((int)puVar12 + 1);
          iVar17 = *(int *)(iVar7 + 0x254);
          if (puVar24 == (uint *)&DAT_00000008) {
            puVar2 = (uint *)0x15;
            uVar10 = 8;
          }
          else {
            uVar10 = 9;
            puVar2 = (uint *)0x16;
            uVar19 = 1;
          }
          *(undefined4 *)(iVar7 + 0x170c) = uVar10;
          if ((-1 < (char)bVar1) || (uVar10 = 1, *(int *)(iVar17 + 800) != 0)) {
            uVar10 = 0;
          }
          *(undefined4 *)(iVar7 + 0x15f4) = uVar10;
          uVar11 = *(uint *)((int)puVar12 + 1);
          if (puVar24 <= puVar2) {
            puVar2 = puVar24;
          }
          *(uint **)(iVar7 + 0x170c) = puVar2;
          uVar11 = (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) << uVar19) >> 0x13) << 2;
        }
        iVar20 = *(int *)(iVar17 + 0x60);
        bVar1 = *(byte *)(iVar20 + 1);
        uVar19 = bVar1 & 7;
        if ((bVar1 & 7) == 0) {
LAB_002f8a3e:
          iVar17 = av_image_check_size(*(undefined4 *)(iVar7 + 600),*(undefined4 *)(iVar7 + 0x25c),0
                                       ,iVar17);
          if (iVar17 < 0) goto LAB_002f9162;
          iVar20 = FUN_00223db8(iVar7);
          puVar2 = (uint *)(iVar7 + 0x1608);
          uVar19 = *puVar2;
          iVar6 = *(int *)(iVar7 + 0x160c);
          uVar11 = uVar19 & 0xffff8000 | uVar11;
          iVar17 = (int)uVar11 >> 0x1f;
          uVar13 = uVar11 - uVar19;
          iVar22 = (iVar17 - iVar6) - (uint)(uVar11 < uVar19);
          if ((int)(-(uint)(0x4000 < uVar13) - iVar22) < 0 !=
              (SBORROW4(0,iVar22) != SBORROW4(-iVar22,(uint)(0x4000 < uVar13)))) {
            uVar11 = uVar11 - 0x8000;
            iVar17 = (int)uVar11 >> 0x1f;
            uVar13 = uVar11 - uVar19;
            iVar22 = (iVar17 - iVar6) - (uint)(uVar11 < uVar19);
          }
          bVar26 = SBORROW4(-1,iVar22) != SBORROW4(-1 - iVar22,(uint)(0xffffbfff < uVar13));
          bVar25 = (int)((-1 - iVar22) - (uint)(0xffffbfff < uVar13)) < 0;
          uVar13 = uVar11;
          if (bVar25 == bVar26) {
            uVar13 = uVar11 + 0x8000;
          }
          iVar22 = *(int *)(iVar7 + 0x7a8);
          if (bVar25 == bVar26) {
            iVar17 = (int)uVar13 >> 0x1f;
            uVar11 = uVar13;
          }
          if (iVar6 == iVar17 && uVar19 == uVar11) {
            if (iVar22 == 3) {
              uVar19 = (uint)*(ushort *)(iVar7 + 0x1618);
              uVar11 = (uint)*(ushort *)(iVar7 + 0x161a);
              goto LAB_002f919c;
            }
          }
          else if (iVar22 == 3) {
            uVar19 = (uint)*(ushort *)(iVar7 + 0x1618);
            *puVar2 = uVar11;
            *(int *)(iVar7 + 0x160c) = iVar17;
            uVar3 = (uVar19 - *(ushort *)(iVar7 + 0x1610)) + uVar13;
            uVar11 = uVar3 & 0xffff;
            *(short *)(iVar7 + 0x161a) = (short)uVar3;
LAB_002f919c:
            if (uVar19 == 0 || (uVar11 == 0 || uVar19 <= uVar11)) {
              av_log(*(undefined4 *)(iVar7 + 0x254),0x30,
                     "messed up order, possible from seeking? skipping current b frame\n");
              return -0x41444e49;
            }
            FUN_00267380(iVar7);
            iVar22 = *(int *)(iVar7 + 0x7a8);
          }
          else {
            *puVar2 = uVar11;
            *(int *)(iVar7 + 0x160c) = iVar17;
            *(short *)(iVar7 + 0x1618) = (short)uVar13 - *(short *)(iVar7 + 0x1610);
            *(uint *)(iVar7 + 0x1610) = uVar11;
            *(int *)(iVar7 + 0x1614) = iVar17;
          }
          uVar14 = *(uint *)(iVar7 + 0x170c);
          uVar3 = uVar14 & 7;
          uVar11 = *(uint *)(iVar7 + 0x1714);
          uVar19 = uVar14 >> 3;
          if ((int)uVar14 < (int)uVar11) {
            uVar14 = uVar14 + 1;
          }
          uVar19 = ((uint)*(byte *)(*(int *)(iVar7 + 0x1704) + uVar19) << uVar3 & 0xff) >> 7;
          *(uint *)(iVar7 + 0x170c) = uVar14;
          *(uint *)(iVar7 + 0x10a8) = uVar19;
          if (((*(int *)(iVar7 + 0x19b0) >> 0x14 & 0xfeU) == 0) && (iVar22 == 3)) {
            if (uVar14 + 5 <= uVar11) {
              uVar11 = uVar14 + 5;
            }
            *(uint *)(iVar7 + 0x170c) = uVar11;
          }
          iVar17 = *(int *)(iVar7 + 0x254);
          *(undefined4 *)(iVar7 + 0x15f0) = 1;
          *(undefined4 *)(iVar7 + 0xd14) = 1;
          iVar6 = *(int *)(iVar17 + 800);
          *(undefined4 *)(iVar7 + 0x7e0) = 1;
          *(uint *)(iVar7 + 0x40) = (uint)(iVar22 == 1);
          if (iVar6 == 0) {
            *(undefined4 *)(iVar7 + 0x15f4) = 1;
          }
          if (*(int *)(iVar17 + 0x2b0) << 0x1f < 0) {
            av_log(iVar17,0x20,"num:%5d x:%2d y:%2d type:%d qscale:%2d rnd:%d\n",uVar13,
                   *(undefined4 *)(iVar7 + 0x10ac),*(undefined4 *)(iVar7 + 0x10b0),iVar22,
                   *(undefined4 *)(iVar7 + 0x788),uVar19);
            iVar22 = *(int *)(iVar7 + 0x7a8);
          }
          if ((iVar22 == 3) && (*(int *)(iVar7 + 0x1660) != 0)) {
            av_log(0,0,"Assertion %s failed at %s:%d\n",
                   "s->pict_type != AV_PICTURE_TYPE_B || !s->low_delay","libavcodec/rv10.c",0x1c9);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar17 = *(int *)(iVar7 + 0x2c4);
          uVar3 = *(int *)(iVar7 + 0x2c8) * iVar17 - iVar20;
          goto LAB_002f8b7c;
        }
        iVar6 = LZCOUNT(uVar19 | 1);
        uVar13 = *(uint *)((int)puVar12 + ((uint)puVar2 >> 3));
        iVar22 = 0x20 - iVar6;
        puVar8 = (uint *)(iVar22 + (int)puVar2);
        if (puVar8 <= puVar24) {
          puVar24 = puVar8;
        }
        *(uint **)(iVar7 + 0x170c) = puVar24;
        uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << ((uint)puVar2 & 7)) >> iVar6;
        if (uVar13 == 0) {
          iVar6 = *(int *)(iVar7 + 0x19b4);
          iVar20 = *(int *)(iVar7 + 0x19b8);
        }
        else {
          if (*(int *)(iVar17 + 100) < (int)((uVar13 + 4) * 2)) {
            av_log(iVar17,0x10,"Extradata too small.\n");
            goto LAB_002f9162;
          }
          iVar20 = (uVar13 + 4) * 2 + iVar20;
          iVar6 = (uint)*(byte *)(iVar20 + -2) << 2;
          iVar20 = (uint)*(byte *)(iVar20 + -1) << 2;
        }
        if ((*(int *)(iVar7 + 600) == iVar6) && (*(int *)(iVar7 + 0x25c) == iVar20)) {
LAB_002f8a34:
          if (*(int *)(iVar17 + 0x2b0) << 0x1f < 0) {
            av_log(iVar17,0x30,"F %d/%d/%d\n",uVar13,iVar22,uVar19);
            iVar17 = *(int *)(iVar7 + 0x254);
          }
          goto LAB_002f8a3e;
        }
        local_38 = *(int *)(iVar17 + 0xe0);
        local_34 = *(undefined4 *)(iVar17 + 0xe4);
        av_log(iVar17,0x30,"attempting to change resolution to %dx%d\n",iVar6,iVar20);
        iVar17 = av_image_check_size(iVar6,iVar20,0,*(undefined4 *)(iVar7 + 0x254));
        if (iVar17 < 0) goto LAB_002f9162;
        FUN_0027e030(iVar7);
        if (local_38 == 0) {
          local_38 = 1;
          local_34 = 1;
        }
        iVar18 = *(int *)(iVar7 + 0x25c) * iVar6;
        iVar17 = *(int *)(iVar7 + 600) * iVar20;
        if (iVar17 == iVar18 * 2) {
          local_7c = *(int *)(iVar7 + 0x254);
          av_mul_q(local_7c + 0xe0,local_38,local_34,2,1);
        }
        else {
          local_7c = *(int *)(iVar7 + 0x254);
        }
        if (iVar18 == iVar17 * 2) {
          av_mul_q(local_7c + 0xe0,local_38,local_34,1,2);
        }
        uVar3 = FUN_0033fa10(local_7c,iVar6,iVar20);
        if (-1 < (int)uVar3) {
          *(int *)(iVar7 + 600) = iVar6;
          *(int *)(iVar7 + 0x25c) = iVar20;
          uVar3 = FUN_00041368(iVar7);
          if (-1 < (int)uVar3) {
            iVar17 = *(int *)(iVar7 + 0x254);
            goto LAB_002f8a34;
          }
        }
LAB_002f942e:
        if (uVar3 == 0xffffff85) {
          return -0x41444e49;
        }
LAB_002f9162:
        av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"HEADER ERROR\n");
        return -0x41444e49;
      }
      uVar11 = *puVar12;
      *(undefined4 *)(iVar7 + 0x170c) = 1;
      uVar13 = 2;
      uVar19 = *puVar12;
      *(undefined4 *)(iVar7 + 0x170c) = 2;
      *(int *)(iVar7 + 0x7a8) = 1 - ((int)((uint)(byte)uVar19 << 0x19) >> 0x1f);
      if ((char)(byte)uVar11 < '\0') {
        uVar11 = ((byte)*puVar12 & 0x3f) >> 5;
LAB_002f8fd8:
        uVar13 = uVar13 + 1;
      }
      else {
        av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"marker missing\n");
        uVar13 = *(uint *)(iVar7 + 0x170c);
        puVar12 = *(uint **)(iVar7 + 0x1704);
        puVar24 = *(uint **)(iVar7 + 0x1714);
        uVar11 = ((uint)*(byte *)((int)puVar12 + (uVar13 >> 3)) << (uVar13 & 7) & 0xff) >> 7;
        if ((int)uVar13 < (int)puVar24) goto LAB_002f8fd8;
      }
      *(uint *)(iVar7 + 0x170c) = uVar13;
      if (uVar11 != 0) {
        avpriv_request_sample(*(undefined4 *)(iVar7 + 0x254),"pb frame");
        goto LAB_002f9162;
      }
      uVar11 = *(uint *)((int)puVar12 + (uVar13 >> 3));
      puVar2 = (uint *)(uVar13 + 5);
      if (puVar24 <= (uint *)(uVar13 + 5)) {
        puVar2 = puVar24;
      }
      *(uint **)(iVar7 + 0x170c) = puVar2;
      uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                uVar11 >> 0x18) << (uVar13 & 7)) >> 0x1b;
      *(uint *)(iVar7 + 0x788) = uVar11;
      if (uVar11 == 0) {
        av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"Invalid qscale value: 0\n");
        goto LAB_002f9162;
      }
      iVar22 = *(int *)(iVar7 + 0x7a8);
      if ((iVar22 == 1) && (*(int *)(iVar7 + 0x16b0) == 3)) {
        uVar11 = *(uint *)((int)puVar12 + ((uint)puVar2 >> 3));
        puVar8 = puVar2 + 2;
        if (puVar24 <= puVar2 + 2) {
          puVar8 = puVar24;
        }
        *(uint **)(iVar7 + 0x170c) = puVar8;
        *(uint *)(iVar7 + 0x724) =
             ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << ((uint)puVar2 & 7)) >> 0x18;
        uVar11 = *(uint *)((int)puVar12 + ((uint)puVar8 >> 3));
        puVar9 = puVar8 + 2;
        if (puVar24 <= puVar8 + 2) {
          puVar9 = puVar24;
        }
        *(uint **)(iVar7 + 0x170c) = puVar9;
        *(uint *)(iVar7 + 0x728) =
             ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << ((uint)puVar8 & 7)) >> 0x18;
        uVar11 = *(uint *)((int)puVar12 + ((uint)puVar9 >> 3));
        puVar2 = puVar9 + 2;
        if (puVar24 <= puVar9 + 2) {
          puVar2 = puVar24;
        }
        *(uint **)(iVar7 + 0x170c) = puVar2;
        *(uint *)(iVar7 + 0x72c) =
             ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << ((uint)puVar9 & 7)) >> 0x18;
      }
      iVar17 = *(int *)(iVar7 + 0x2c4);
      uVar11 = *(uint *)((int)puVar12 + ((uint)puVar2 >> 3));
      uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18) << ((uint)puVar2 & 7);
      if ((uVar11 >> 0x14 == 0) ||
         ((iVar20 = *(int *)(iVar7 + 0x10b0) * iVar17 + *(int *)(iVar7 + 0x10ac), iVar20 != 0 &&
          (iVar20 < *(int *)(iVar7 + 0x2dc))))) {
        local_80 = (uint *)(iVar7 + 0x10b0);
        puVar8 = (uint *)((int)puVar2 + 6);
        if (puVar24 <= (uint *)((int)puVar2 + 6)) {
          puVar8 = puVar24;
        }
        *(uint **)(iVar7 + 0x170c) = puVar8;
        *(uint *)(iVar7 + 0x10ac) = uVar11 >> 0x1a;
        uVar11 = *(uint *)((int)puVar12 + ((uint)puVar8 >> 3));
        puVar9 = (uint *)((int)puVar8 + 6);
        if (puVar24 <= (uint *)((int)puVar8 + 6)) {
          puVar9 = puVar24;
        }
        *(uint **)(iVar7 + 0x170c) = puVar9;
        *local_80 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) << ((uint)puVar8 & 7)) >> 0x1a;
        puVar2 = puVar9 + 3;
        if (puVar24 <= puVar9 + 3) {
          puVar2 = puVar24;
        }
        uVar11 = *(uint *)((int)puVar12 + ((uint)puVar9 >> 3));
        uVar3 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18) << ((uint)puVar9 & 7)) >> 0x14;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10ac) = 0;
        *(undefined4 *)(iVar7 + 0x10b0) = 0;
        uVar3 = *(int *)(iVar7 + 0x2c8) * iVar17;
      }
      puVar8 = (uint *)((int)puVar2 + 3);
      if (puVar24 <= (uint *)((int)puVar2 + 3)) {
        puVar8 = puVar24;
      }
      *(uint **)(iVar7 + 0x170c) = puVar8;
      *(undefined4 *)(iVar7 + 0xd14) = 1;
      *(undefined4 *)(iVar7 + 0x7e0) = 1;
LAB_002f8b7c:
      if ((int)uVar3 < 0) goto LAB_002f942e;
      piVar23 = (int *)(iVar7 + 0x10ac);
      local_9c = *(int *)(iVar7 + 0x10ac);
      if (iVar17 <= local_9c) {
        iVar20 = *(int *)(iVar7 + 0x10b0);
LAB_002f9338:
        av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"POS ERROR %d %d\n",local_9c,iVar20);
        return -0x41444e49;
      }
      iVar20 = *(int *)(iVar7 + 0x10b0);
      if (*(int *)(iVar7 + 0x2c8) <= iVar20) goto LAB_002f9338;
      if (iVar17 * *(int *)(iVar7 + 0x2c8) - (iVar17 * iVar20 + local_9c) < (int)uVar3) {
        av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"COUNT ERROR\n");
        return -0x41444e49;
      }
      piVar15 = *(int **)(iVar7 + 0x720);
      if (local_9c == 0 && iVar20 == 0) {
        if (piVar15 != (int *)0x0) {
          FUN_000da308(iVar7 + 0x1854);
          FUN_0027f000(iVar7);
          *(undefined4 *)(iVar7 + 0x10b0) = 0;
          *(undefined4 *)(iVar7 + 0x10ac) = 0;
          *(undefined4 *)(iVar7 + 0x1574) = 0;
          *(undefined4 *)(iVar7 + 0x1570) = 0;
        }
LAB_002f8f50:
        iVar17 = FUN_0027e8e4(iVar7,param_1);
        if (iVar17 < 0) {
          return iVar17;
        }
        FUN_002701f0(iVar7);
        iVar20 = *(int *)(iVar7 + 0x10b0);
        local_9c = *(int *)(iVar7 + 0x10ac);
        if (*(int *)(iVar7 + 0x280) != 6) goto LAB_002f8be2;
LAB_002f8f7a:
        if (iVar20 != 0) goto LAB_002f8bf2;
        *(undefined4 *)(iVar7 + 0x16e0) = 1;
        *(undefined4 *)(iVar7 + 0x1574) = 0;
        if (*(int *)(iVar7 + 0x40) != 0) goto LAB_002f8c00;
LAB_002f8f96:
        *(undefined **)(iVar7 + 0x744) = &DAT_004a853c;
        *(undefined **)(iVar7 + 0x740) = &DAT_004a853c;
      }
      else {
        if (piVar15 == (int *)0x0) goto LAB_002f8f50;
        if (*(int *)(*piVar15 + 0x58) != iVar22) {
          av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"Slice type mismatch\n");
          return -0x41444e49;
        }
        if (*(int *)(iVar7 + 0x280) == 6) goto LAB_002f8f7a;
LAB_002f8be2:
        *(undefined4 *)(iVar7 + 0x16e0) = 1;
        *(int *)(iVar7 + 0x1570) = local_9c;
LAB_002f8bf2:
        *(int *)(iVar7 + 0x1574) = iVar20;
        if (*(int *)(iVar7 + 0x40) == 0) goto LAB_002f8f96;
LAB_002f8c00:
        *(undefined **)(iVar7 + 0x744) = &DAT_00440d54;
        *(undefined **)(iVar7 + 0x740) = &DAT_00440d54;
      }
      if (*(int *)(iVar7 + 0x15f0) != 0) {
        *(undefined **)(iVar7 + 0x748) = &DAT_00440cf4;
      }
      FUN_0028266c(iVar7,*(undefined4 *)(iVar7 + 0x788));
      uVar10 = *(undefined4 *)(iVar7 + 0x2d0);
      *(undefined4 *)(iVar7 + 0x10e4) = uVar10;
      *(undefined4 *)(iVar7 + 0x16b4) = 0;
      *(undefined4 *)(iVar7 + 0x16b8) = 0;
      *(undefined4 *)(iVar7 + 0x16bc) = 0;
      *(undefined4 *)(iVar7 + 0x10e0) = uVar10;
      *(undefined4 *)(iVar7 + 0x10dc) = uVar10;
      *(undefined4 *)(iVar7 + 0x10d8) = uVar10;
      *(undefined4 *)(iVar7 + 0x10ec) = *(undefined4 *)(iVar7 + 0x2cc);
      *(undefined4 *)(iVar7 + 0x10e8) = *(undefined4 *)(iVar7 + 0x2cc);
      FUN_00282284(iVar7);
      *(uint *)(iVar7 + 0x158c) = uVar3;
      if ((int)uVar3 < 1) {
        FUN_000da118(iVar7 + 0x1854,local_9c,*(undefined4 *)(iVar7 + 0x1574),
                     *(int *)(iVar7 + 0x10ac) + -1,*(undefined4 *)(iVar7 + 0x10b0),0x70);
        local_a8 = iVar4;
      }
      else {
        local_88 = local_88 << 3;
        iVar17 = iVar5;
        do {
          uVar11 = *(uint *)(*(int *)(iVar7 + 0x254) + 800);
          *(int *)(iVar7 + 0x10c0) = *(int *)(iVar7 + 0x10c0) + 2;
          iVar20 = 8 >> (uVar11 & 0xff);
          *(int *)(iVar7 + 0x10c4) = *(int *)(iVar7 + 0x10c4) + 2;
          *(int *)(iVar7 + 0x10c8) = *(int *)(iVar7 + 0x10c8) + 2;
          *(int *)(iVar7 + 0x10cc) = *(int *)(iVar7 + 0x10cc) + 2;
          *(int *)(iVar7 + 0x10d0) = *(int *)(iVar7 + 0x10d0) + 1;
          *(int *)(iVar7 + 0x10d4) = *(int *)(iVar7 + 0x10d4) + 1;
          *(int *)(iVar7 + 0x10f0) = *(int *)(iVar7 + 0x10f0) + iVar20 * 2;
          *(int *)(iVar7 + 0x10f4) = *(int *)(iVar7 + 0x10f4) + iVar20;
          *(int *)(iVar7 + 0x10f8) = iVar20 + *(int *)(iVar7 + 0x10f8);
          *(undefined4 *)(iVar7 + 0xdc8) = 1;
          *(undefined4 *)(iVar7 + 0xdcc) = 0;
          iVar20 = FUN_002241e4(iVar7,*(undefined4 *)(iVar7 + 0x17e4));
          if (iVar20 == -1) goto LAB_002f8e12;
          uVar13 = *(uint *)(iVar7 + 0x170c);
          uVar19 = uVar13 + 0xf;
          uVar3 = *(uint *)(*(int *)(iVar7 + 0x1704) + (uVar13 >> 3));
          uVar11 = uVar19;
          if (iVar17 <= (int)uVar19) {
            uVar11 = (uVar13 + 0x10) - iVar17;
          }
          uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18) << (uVar13 & 7)) >> 0x10;
          if (iVar17 <= (int)uVar19) {
            uVar3 = (int)uVar3 >> (uVar11 & 0xff);
          }
          if (uVar3 == 0) {
            if (iVar17 < (int)uVar13) {
LAB_002f8d1e:
              if ((local_88 < (int)uVar13) ||
                 (av_log(param_1,0x30,"update size from %d to %d\n",iVar5,local_88),
                 local_88 < (int)*(uint *)(iVar7 + 0x170c))) {
LAB_002f8e12:
                av_log(*(undefined4 *)(iVar7 + 0x254),0x10,"ERROR at MB %d %d\n",
                       *(undefined4 *)(iVar7 + 0x10ac),*(undefined4 *)(iVar7 + 0x10b0));
                return -0x41444e49;
              }
              iVar20 = 0;
              iVar17 = local_88;
            }
            else {
              iVar20 = -2;
            }
          }
          else if (iVar17 < (int)uVar13) goto LAB_002f8d1e;
          if (*(int *)(iVar7 + 0x7a8) != 3) {
            FUN_0010ddf0(iVar7);
          }
          FUN_0028043c(iVar7,*(undefined4 *)(iVar7 + 0x17e4));
          if (*(int *)(iVar7 + 0x15f4) != 0) {
            FUN_0010e004(iVar7);
          }
          iVar6 = *piVar23 + 1;
          *piVar23 = iVar6;
          if (iVar6 == *(int *)(iVar7 + 0x2c4)) {
            *piVar23 = 0;
            *(int *)(iVar7 + 0x10b0) = *(int *)(iVar7 + 0x10b0) + 1;
            FUN_00282284(iVar7);
            iVar6 = *piVar23;
          }
          if (*(int *)(iVar7 + 0x1570) == iVar6) {
            *(undefined4 *)(iVar7 + 0x16e0) = 0;
          }
        } while ((iVar20 != -2) &&
                (iVar20 = *(int *)(iVar7 + 0x158c) + -1, *(int *)(iVar7 + 0x158c) = iVar20,
                0 < iVar20));
        FUN_000da118(iVar7 + 0x1854,local_9c,*(undefined4 *)(iVar7 + 0x1574),iVar6 + -1,
                     *(undefined4 *)(iVar7 + 0x10b0),0x70);
        if (iVar17 < 0) {
          return iVar17;
        }
        if (iVar17 <= iVar5) {
          local_a8 = iVar4;
        }
      }
    } while (local_a8 < local_90);
  }
  else if (0 < local_90) {
    local_54 = (byte *)0x0;
    goto LAB_002f878a;
  }
  if ((*(int *)(iVar16 + 0x720) == 0) || (*(int *)(iVar16 + 0x10b0) < *(int *)(iVar16 + 0x2c8)))
  goto LAB_002f8ee6;
  FUN_000da308(iVar16 + 0x1854);
  FUN_0027f000(iVar16);
  if ((*(int *)(iVar16 + 0x7a8) == 3) || (*(int *)(iVar16 + 0x1660) != 0)) {
    iVar7 = av_frame_ref(param_2,**(undefined4 **)(iVar16 + 0x720));
    if (iVar7 < 0) {
      return iVar7;
    }
    FUN_002801c4(iVar16,*(undefined4 *)(iVar16 + 0x720),param_2);
    FUN_00280208(iVar16,param_2,*(undefined4 *)(iVar16 + 0x720),0);
LAB_002f93ae:
    if ((*(int *)(iVar16 + 0x718) != 0) || (*(int *)(iVar16 + 0x1660) != 0)) {
      *param_3 = 1;
    }
  }
  else if (*(undefined4 **)(iVar16 + 0x718) != (undefined4 *)0x0) {
    iVar7 = av_frame_ref(param_2,**(undefined4 **)(iVar16 + 0x718));
    if (iVar7 < 0) {
      return iVar7;
    }
    FUN_002801c4(iVar16,*(undefined4 *)(iVar16 + 0x718),param_2);
    FUN_00280208(iVar16,param_2,*(undefined4 *)(iVar16 + 0x718),0);
    goto LAB_002f93ae;
  }
  *(undefined4 *)(iVar16 + 0x720) = 0;
LAB_002f8ee6:
  return *(int *)(param_4 + 0x1c);
}
