// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_feof、avio_r8、avio_rb16、avio_skip，使用字符串 "ofdec"，并访问全局量 LAB_00061f86，根据条件分支处理。
// 名称：FUN_00061f54
// 地址：0x61f54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00061f54(int param_1,longlong *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  char *__s;
  void *pvVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  byte bVar16;
  uint uVar17;
  byte bVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined4 local_60;
  uint local_58;
  uint uStack_54;
  uint local_48;
  uint uStack_44;
  ushort local_2f;
  ushort local_2d;

  puVar15 = *(uint **)(param_1 + 0xc);
  uVar19 = avio_seek(*(undefined4 *)(param_1 + 0x10),0xffffbf,0,0,1);
LAB_00061f86:
  do {
    local_60 = (undefined4)uVar19;
    avio_seek(*(undefined4 *)(param_1 + 0x10),0,local_60,(int)((ulonglong)uVar19 >> 0x20),0);
LAB_00061f94:
    do {
      do {
        iVar11 = 100000;
        uVar14 = *(undefined4 *)(param_1 + 0x10);
        uVar12 = 0xff;
        *puVar15 = 0xff;
        while( true ) {
          iVar5 = avio_feof(uVar14);
          if (iVar5 != 0) goto LAB_00061fca;
          uVar19 = avio_r8(uVar14);
          uVar8 = (uint)uVar19;
          if (uVar12 == 1) break;
          iVar11 = iVar11 + -1;
          uVar12 = (uVar8 | uVar12 << 8) & 0xffffff;
          if (iVar11 == 0) {
LAB_00061fca:
            *puVar15 = uVar12;
            avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
            iVar11 = avio_feof(*(undefined4 *)(param_1 + 0x10));
            if (iVar11 == 0) {
              return -0xb;
            }
            return -0x20464f45;
          }
        }
        uVar12 = uVar8 & 0xffffff | 0x100;
        *puVar15 = uVar12;
        uVar19 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),0,0,1);
      } while (uVar12 - 0x1ba < 2);
      if (uVar12 == 0x1be) {
        uVar14 = *(undefined4 *)(param_1 + 0x10);
        uVar19 = avio_rb16(uVar14);
        avio_skip(uVar14,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0);
        goto LAB_00061f94;
      }
      if (uVar12 == 0x1bf) {
        if (puVar15[0x41] == 0) {
          iVar11 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
          uVar21 = av_malloc();
          __s = (char *)uVar21;
          if (__s == (char *)0x0) {
            avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),iVar11,
                      iVar11 >> 0x1f);
            goto LAB_00061f94;
          }
          uVar21 = avio_read(*(undefined4 *)(param_1 + 0x10),__s,iVar11);
          iVar5 = (int)uVar21;
          if (iVar11 == iVar5) {
            if ((iVar11 < 6) || (pvVar6 = memchr(__s,0x53,iVar11 - 5), pvVar6 == (void *)0x0)) {
              uVar10 = puVar15[0x41];
            }
            else {
              iVar13 = memcmp((void *)((int)pvVar6 + 1),"ofdec",5);
              uVar10 = (uint)(iVar13 == 0);
            }
            if (uVar10 == 0) {
              uVar10 = 0xffffffff;
            }
            puVar15[0x41] = uVar10;
            if ((int)uVar10 < 0) {
              if (iVar5 == 0x3d4) {
                if (*__s == '\0') {
                  bVar18 = __s[0x19] & 0xf;
                  bVar16 = __s[0x1a] & 0xf;
                  bVar3 = bVar16;
                  if (bVar16 < 10) {
                    bVar3 = bVar18;
                  }
                  uVar10 = (uint)(bVar3 < 10);
                  bVar3 = __s[0x1b] & 0xf;
                  if (9 < bVar3) {
                    uVar10 = 0;
                  }
                  if (0x17 < (byte)(bVar18 + ((byte)__s[0x19] >> 4) * '\n')) {
                    uVar10 = 0;
                  }
                  uVar7 = *(uint *)(__s + 0xd);
                  if (0x3b < (byte)(bVar16 + ((byte)__s[0x1a] >> 4) * '\n')) {
                    uVar10 = 0;
                  }
                  uVar17 = *(uint *)(__s + 0x11);
                  if (0x3b < (byte)(bVar3 + ((byte)__s[0x1b] >> 4) * '\n')) {
                    uVar10 = 0;
                  }
                  if ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                      | uVar17 >> 0x18) <
                      (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18)) {
                    uVar10 = 0;
                  }
                  puVar15[0x42] = uVar10;
                }
              }
              else if ((iVar5 == 0x3fa) && (*__s == '\x01')) {
                bVar18 = __s[0x1d] & 0xf;
                bVar16 = __s[0x1e] & 0xf;
                bVar3 = bVar18;
                if (bVar18 < 10) {
                  bVar3 = bVar16;
                }
                uVar10 = (uint)(bVar3 < 10);
                bVar3 = __s[0x1f] & 0xf;
                if (9 < bVar3) {
                  uVar10 = 0;
                }
                if (0x17 < (byte)(bVar18 + ((byte)__s[0x1d] >> 4) * '\n')) {
                  uVar10 = 0;
                }
                if (0x3b < (byte)(bVar16 + ((byte)__s[0x1e] >> 4) * '\n')) {
                  uVar10 = 0;
                }
                if (0x3b < (byte)(bVar3 + ((byte)__s[0x1f] >> 4) * '\n')) {
                  uVar10 = 0;
                }
                puVar15[0x42] = uVar10;
              }
            }
          }
          else {
            avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),
                      iVar11 - iVar5,iVar11 - iVar5 >> 0x1f);
          }
          av_free(__s);
          if ((puVar15[0x42] == 0) ||
             (avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,-2 - iVar11,-2 - iVar11 >> 0x1f)
             , extraout_r1_00 < 0)) goto LAB_00061f94;
        }
        else if (puVar15[0x42] == 0) {
          uVar19 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
          avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),(int)uVar19,
                    (int)uVar19 >> 0x1f);
          goto LAB_00061f94;
        }
      }
      else {
        if (uVar12 == 0x1bc) {
          uVar14 = *(undefined4 *)(param_1 + 0x10);
          iVar11 = avio_rb16(uVar14);
          avio_r8(uVar14);
          avio_r8(uVar14);
          uVar19 = avio_rb16(uVar14);
          iVar5 = (int)uVar19;
          avio_skip(uVar14,(int)((ulonglong)uVar19 >> 0x20),iVar5,iVar5 >> 0x1f);
          avio_rb16(uVar14);
          for (iVar11 = (iVar11 - iVar5) + -10; 3 < iVar11; iVar11 = iVar11 - (uVar4 + 4)) {
            uVar2 = avio_r8(uVar14);
            uVar12 = avio_r8(uVar14);
            uVar4 = avio_rb16(uVar14);
            iVar5 = (int)puVar15 + (uVar12 & 0xff);
            *(undefined1 *)(iVar5 + 4) = uVar2;
            avio_skip(uVar14,iVar5,uVar4,0);
          }
          avio_rb32(uVar14);
          goto LAB_00061f94;
        }
        if (((uVar8 & 0xffffbf | 0x100) != 0x1bd) && (0x30 < uVar12 - 0x1bf)) goto LAB_00061f94;
      }
      if (param_2 != (longlong *)0x0) {
        lVar20 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        *param_2 = lVar20 + -4;
      }
      iVar11 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
      iVar5 = iVar11;
      if (uVar12 == 0x1bf) {
        local_58 = 0;
        uStack_54 = 0x80000000;
        bVar1 = false;
        local_48 = 0;
        uStack_44 = 0x80000000;
        goto LAB_00062434;
      }
      while( true ) {
        iVar11 = iVar5 + -1;
        if (iVar5 < 1) goto LAB_00061f86;
        uVar10 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        if (uVar10 != 0xff) break;
        iVar5 = iVar11;
      }
      if ((uVar10 & 0xc0) == 0x40) {
        iVar11 = iVar5 + -3;
        avio_r8(*(undefined4 *)(param_1 + 0x10));
        uVar10 = avio_r8(*(undefined4 *)(param_1 + 0x10));
      }
      if ((uVar10 & 0xe0) == 0x20) {
        uVar14 = *(undefined4 *)(param_1 + 0x10);
        if ((int)uVar10 < 0) {
          bVar3 = avio_r8(uVar14);
        }
        else {
          bVar3 = (byte)uVar10;
        }
        avio_read(uVar14,&local_2f,4);
        uStack_44 = bVar3 >> 3 & 1;
        local_48 = (bVar3 & 6) << 0x1d | ((local_2d & 0xff) << 8 | (uint)(local_2d >> 8)) >> 1 |
                   (((local_2f & 0xff) << 8 | (uint)(local_2f >> 8)) >> 1) << 0xf;
        if ((uVar10 & 0x10) == 0) {
          iVar11 = iVar11 + -4;
          bVar1 = true;
          local_58 = local_48;
          uStack_54 = uStack_44;
        }
        else {
          uVar14 = *(undefined4 *)(param_1 + 0x10);
          bVar1 = true;
          iVar11 = iVar11 + -9;
          bVar3 = avio_r8(uVar14);
          avio_read(uVar14,&local_2f,4);
          uStack_54 = bVar3 >> 3 & 1;
          local_58 = (bVar3 & 6) << 0x1d | ((local_2d & 0xff) << 8 | (uint)(local_2d >> 8)) >> 1 |
                     (((local_2f & 0xff) << 8 | (uint)(local_2f >> 8)) >> 1) << 0xf;
        }
        goto LAB_000620fc;
      }
      if ((uVar10 & 0xc0) == 0x80) {
        iVar5 = iVar11 + -2;
        uVar10 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        iVar11 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        if (iVar5 < iVar11) goto LAB_00061f86;
        if ((uVar10 & 0x80) == 0) {
          local_58 = 0;
          uStack_54 = 0x80000000;
          local_48 = 0;
          uStack_44 = 0x80000000;
          bVar1 = false;
          iVar13 = iVar11;
        }
        else {
          uVar14 = *(undefined4 *)(param_1 + 0x10);
          bVar3 = avio_r8(uVar14);
          avio_read(uVar14,&local_2f,4);
          uStack_44 = bVar3 >> 3 & 1;
          local_48 = (bVar3 & 6) << 0x1d | ((local_2d & 0xff) << 8 | (uint)(local_2d >> 8)) >> 1 |
                     (((local_2f & 0xff) << 8 | (uint)(local_2f >> 8)) >> 1) << 0xf;
          if ((int)(uVar10 << 0x19) < 0) {
            uVar14 = *(undefined4 *)(param_1 + 0x10);
            bVar1 = true;
            iVar13 = iVar11 + -10;
            bVar3 = avio_r8(uVar14);
            avio_read(uVar14,&local_2f,4);
            uStack_54 = bVar3 >> 3 & 1;
            local_58 = (bVar3 & 6) << 0x1d | ((local_2d & 0xff) << 8 | (uint)(local_2d >> 8)) >> 1 |
                       (((local_2f & 0xff) << 8 | (uint)(local_2f >> 8)) >> 1) << 0xf;
          }
          else {
            iVar13 = iVar11 + -5;
            bVar1 = true;
            local_58 = local_48;
            uStack_54 = uStack_44;
          }
        }
        if (iVar13 == 0 && (uVar10 & 0x3f) != 0) {
          av_log(param_1,0x18,"Further flags set but no bytes left\n");
          iVar13 = 0;
          iVar9 = 0;
        }
        else {
          if ((int)(uVar10 << 0x1f) < 0) {
            iVar13 = iVar13 + -1;
            uVar10 = avio_r8(*(undefined4 *)(param_1 + 0x10));
            uVar7 = (uVar10 & 0x7f) >> 6;
            iVar9 = ((int)uVar10 >> 4 & 0xbU) + ((int)uVar10 >> 4 & 9U);
            if (iVar13 < iVar9) {
              uVar7 = 1;
            }
            if (uVar7 == 0) {
              iVar13 = iVar13 - iVar9;
              avio_skip(*(undefined4 *)(param_1 + 0x10),iVar9,iVar9,0);
              if ((int)(uVar10 << 0x1f) < 0) {
                uVar10 = avio_r8(*(undefined4 *)(param_1 + 0x10));
                if ((uVar10 & 0x7f) == 0) {
                  iVar13 = iVar13 + -1;
                }
                else {
                  iVar13 = iVar13 + -2;
                  uVar10 = avio_r8(*(undefined4 *)(param_1 + 0x10));
                  if (-1 < (int)(uVar10 << 0x18)) {
                    uVar12 = (uVar8 & 0xff) << 8 | uVar10;
                  }
                }
              }
            }
            else {
              av_log(param_1,0x18,"pes_ext %X is invalid\n",uVar10);
              avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,0,0);
            }
          }
          if (iVar13 < 0) goto LAB_00061f86;
          iVar9 = iVar13 >> 0x1f;
        }
        iVar11 = iVar5 - iVar11;
        avio_skip(*(undefined4 *)(param_1 + 0x10),iVar5,iVar13,iVar9);
        goto LAB_000620fc;
      }
    } while (uVar10 != 0xf);
    local_58 = 0;
    uStack_54 = 0x80000000;
    local_48 = 0;
    uStack_44 = 0x80000000;
    bVar1 = false;
LAB_000620fc:
    if (uVar12 == 0x1bd) {
      iVar11 = iVar11 + -1;
      uVar12 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    }
LAB_00062434:
    if (-1 < iVar11) {
      if (param_2 == (longlong *)0x0) {
        bVar1 = false;
      }
      if ((bVar1) && (uVar8 = *(uint *)(param_1 + 0x18), uVar8 != 0)) {
        uVar10 = 0;
        do {
          if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar10 * 4) + 4) == uVar12) &&
             (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0)) {
            FUN_0009e5a0(param_1,uVar10);
            av_add_index_entry(*(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar10 * 4),
                               *(int *)(param_1 + 0x1c),(int)*param_2,
                               *(undefined4 *)((int)param_2 + 4),local_58,uStack_54,0,0,1);
            uVar8 = *(uint *)(param_1 + 0x18);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar8);
      }
      *param_3 = uVar12;
      *param_4 = local_48;
      param_4[1] = uStack_44;
      *param_5 = local_58;
      param_5[1] = uStack_54;
      return iVar11;
    }
  } while( true );
}
