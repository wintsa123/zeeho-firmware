// 功能：实现 DES_ede3_cfb_encrypt：转换、编码或序列化数据；调用 block、DES_encrypt3、memmove，操作全局量 LAB_00227918、LAB_0022790e，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ede3_cfb_encrypt
// 地址：0x227538
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0022756e) */
/* WARNING: Removing unreachable block (ram,0x002277b4) */

void DES_ede3_cfb_encrypt
               (uchar *in,uchar *out,int numbits,long length,DES_key_schedule *ks1,
               DES_key_schedule *ks2,DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  uchar uVar9;
  uchar uVar8;
  uchar uVar7;
  uchar uVar6;
  uchar uVar5;
  byte bVar4;
  uchar uVar3;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  uint uVar13;
  uint uVar14;
  uchar *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uchar *puVar20;
  uint uVar21;
  uchar *local_70;
  uint local_40;
  uint local_3c;
  uint local_38 [2];
  byte local_30;
  uchar local_2f;
  uchar local_2e;
  uchar local_2d;
  uchar local_2c;
  uchar local_2b;
  uchar local_2a;
  uchar local_29;

  if (numbits < 0x41) {
    uVar11 = numbits + 7;
    uVar17 = uVar11 >> 3;
    uVar19 = *(uint *)*ivec;
    uVar18 = *(uint *)(*ivec + 4);
    if (enc == 0) {
      if (uVar17 <= (uint)length) {
        uVar10 = numbits & 7U;
        if (-1 < -numbits) {
          uVar10 = -(-numbits & 7U);
        }
        uVar13 = 8 - uVar10;
        pvVar12 = (void *)((int)local_38 + ((int)(uVar11 & numbits >> 0x20) >> 3));
        uVar11 = uVar18;
        local_70 = out;
        do {
          length = length - uVar17;
          local_40 = uVar19;
          local_3c = uVar11;
          DES_encrypt3(&local_40,ks1,ks2,ks3);
          puVar20 = in + uVar17;
          switch(uVar17 - 1) {
          case 0:
            uVar14 = 0;
            uVar16 = 0;
            goto LAB_00227918;
          case 1:
            uVar14 = 0;
            uVar16 = 0;
            goto LAB_0022790e;
          case 2:
            uVar14 = 0;
            uVar16 = 0;
            goto LAB_00227904;
          case 3:
            uVar14 = 0;
            goto LAB_002278fc;
          case 4:
            uVar14 = 0;
            goto LAB_002278f4;
          case 5:
            uVar14 = 0;
            goto LAB_002278ea;
          case 6:
            uVar14 = 0;
            break;
          case 7:
            pbVar1 = puVar20 + -1;
            puVar20 = puVar20 + -1;
            uVar14 = (uint)*pbVar1 << 0x18;
            break;
          default:
            uVar14 = 0;
            uVar16 = 0;
            goto LAB_00227920;
          }
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar14 = uVar14 | (uint)*pbVar1 << 0x10;
LAB_002278ea:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar14 = uVar14 | (uint)*pbVar1 << 8;
LAB_002278f4:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar14 = *pbVar1 | uVar14;
LAB_002278fc:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar16 = (uint)*pbVar1 << 0x18;
LAB_00227904:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar16 = uVar16 | (uint)*pbVar1 << 0x10;
LAB_0022790e:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar16 = uVar16 | (uint)*pbVar1 << 8;
LAB_00227918:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar16 = *pbVar1 | uVar16;
LAB_00227920:
          in = puVar20 + uVar17;
          if (numbits == 0x20) {
            uVar18 = uVar16;
            uVar19 = uVar11;
          }
          else if (numbits == 0x40) {
            uVar18 = uVar14;
            uVar19 = uVar16;
          }
          else {
            local_2a = (uchar)(uVar14 >> 0x10);
            local_30 = (byte)uVar16;
            local_2c = (uchar)uVar14;
            local_2f = (uchar)(uVar16 >> 8);
            local_2e = (uchar)(uVar16 >> 0x10);
            local_2d = (uchar)(uVar16 >> 0x18);
            local_2b = (uchar)(uVar14 >> 8);
            local_29 = (uchar)(uVar14 >> 0x18);
            local_38[0] = uVar19;
            local_38[1] = uVar11;
            if ((numbits & 7U) == 0) {
              memmove(local_38,pvVar12,8);
            }
            else {
              memmove(local_38,pvVar12,9);
              uVar18 = local_38[1] >> 8 & 0xff;
              uVar21 = local_38[0] >> 8 & 0xff;
              uVar11 = local_38[0] >> 0x10 & 0xff;
              uVar19 = local_38[1] >> 0x10 & 0xff;
              local_38[0] = ((local_38[0] & 0xff) << (uVar10 & 0xff) |
                            (int)uVar21 >> (uVar13 & 0xff)) & 0xff |
                            ((uVar21 << (uVar10 & 0xff) | (int)uVar11 >> (uVar13 & 0xff)) & 0xff) <<
                            8 | ((uVar11 << (uVar10 & 0xff) |
                                 (int)(local_38[0] >> 0x18) >> (uVar13 & 0xff)) & 0xff) << 0x10 |
                            ((local_38[0] >> 0x18) << (uVar10 & 0xff) |
                            (int)(local_38[1] & 0xff) >> (uVar13 & 0xff)) << 0x18;
              local_38[1] = ((local_38[1] & 0xff) << (uVar10 & 0xff) |
                            (int)uVar18 >> (uVar13 & 0xff)) & 0xff |
                            ((uVar18 << (uVar10 & 0xff) | (int)uVar19 >> (uVar13 & 0xff)) & 0xff) <<
                            8 | ((uVar19 << (uVar10 & 0xff) |
                                 (int)(local_38[1] >> 0x18) >> (uVar13 & 0xff)) & 0xff) << 0x10 |
                            ((int)(uint)local_30 >> (uVar13 & 0xff) |
                            (local_38[1] >> 0x18) << (uVar10 & 0xff)) << 0x18;
            }
            uVar18 = local_38[1];
            uVar19 = local_38[0];
          }
          uVar14 = uVar14 ^ local_3c;
          uVar16 = uVar16 ^ local_40;
          local_70 = local_70 + uVar17;
          puVar20 = local_70;
          switch(uVar17) {
          case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
            goto LAB_00227ad0;
          case 1:
            goto LAB_00227ac8;
          case 2:
            goto switchD_00227a90_caseD_2;
          case 3:
            goto LAB_00227ab8;
          case 4:
            goto switchD_00227a90_caseD_4;
          case 5:
            break;
          case 7:
            puVar20 = local_70 + -1;
            *puVar20 = (uchar)(uVar14 >> 0x18);
          case 6:
            local_70 = puVar20 + -1;
            puVar20[-1] = (uchar)(uVar14 >> 0x10);
            break;
          default:
            goto switchD_00227a90_default;
          }
          puVar20 = local_70 + -1;
          local_70[-1] = (uchar)(uVar14 >> 8);
switchD_00227a90_caseD_4:
          local_70 = puVar20 + -1;
          puVar20[-1] = (uchar)uVar14;
LAB_00227ab8:
          puVar20 = local_70 + -1;
          local_70[-1] = (uchar)(uVar16 >> 0x18);
switchD_00227a90_caseD_2:
          local_70 = puVar20 + -1;
          puVar20[-1] = (uchar)(uVar16 >> 0x10);
LAB_00227ac8:
          local_70[-1] = (uchar)(uVar16 >> 8);
          local_70 = local_70 + -1;
LAB_00227ad0:
          puVar20 = local_70 + -1;
          local_70[-1] = (uchar)uVar16;
switchD_00227a90_default:
          local_70 = puVar20 + uVar17;
          uVar11 = uVar18;
        } while (uVar17 <= (uint)length);
      }
    }
    else if (uVar17 <= (uint)length) {
      uVar10 = numbits & 7U;
      if (-1 < -numbits) {
        uVar10 = -(-numbits & 7U);
      }
      uVar13 = 8 - uVar10;
      pvVar12 = (void *)((int)local_38 + ((int)(uVar11 & numbits >> 0x20) >> 3));
      uVar11 = uVar18;
      do {
        length = length - uVar17;
        puVar20 = in + uVar17;
        local_40 = uVar19;
        local_3c = uVar11;
        DES_encrypt3(&local_40,ks1,ks2,ks3);
        switch(uVar17 - 1) {
        case 0:
          uVar18 = 0;
          uVar14 = 0;
          goto LAB_00227866;
        case 1:
          uVar18 = 0;
          uVar14 = 0;
          goto LAB_0022785a;
        case 2:
          uVar18 = 0;
          uVar14 = 0;
          goto LAB_0022784e;
        case 3:
          uVar18 = 0;
          goto LAB_00227844;
        case 4:
          uVar18 = 0;
          goto LAB_0022783a;
        case 5:
          uVar18 = 0;
          goto LAB_0022782e;
        case 6:
          uVar18 = 0;
          break;
        case 7:
          pbVar1 = puVar20 + -1;
          puVar20 = puVar20 + -1;
          uVar18 = (uint)*pbVar1 << 0x18;
          break;
        default:
          uVar18 = 0;
          uVar14 = 0;
          goto LAB_00227870;
        }
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar18 = uVar18 | (uint)*pbVar1 << 0x10;
LAB_0022782e:
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar18 = uVar18 | (uint)*pbVar1 << 8;
LAB_0022783a:
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar18 = *pbVar1 | uVar18;
LAB_00227844:
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar14 = (uint)*pbVar1 << 0x18;
LAB_0022784e:
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar14 = uVar14 | (uint)*pbVar1 << 0x10;
LAB_0022785a:
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar14 = uVar14 | (uint)*pbVar1 << 8;
LAB_00227866:
        pbVar1 = puVar20 + -1;
        puVar20 = puVar20 + -1;
        uVar14 = uVar14 | *pbVar1;
LAB_00227870:
        in = puVar20 + uVar17;
        puVar15 = out + uVar17;
        uVar14 = uVar14 ^ local_40;
        uVar18 = uVar18 ^ local_3c;
        uVar3 = (uchar)uVar18;
        bVar4 = (byte)uVar14;
        uVar5 = (uchar)(uVar18 >> 8);
        uVar6 = (uchar)(uVar18 >> 0x10);
        uVar2 = (uchar)(uVar18 >> 0x18);
        uVar7 = (uchar)(uVar14 >> 8);
        uVar8 = (uchar)(uVar14 >> 0x10);
        uVar9 = (uchar)(uVar14 >> 0x18);
        puVar20 = puVar15;
        switch(uVar17 - 1) {
        case 0:
          goto LAB_00227610;
        case 1:
          puVar20 = puVar15;
          goto LAB_00227606;
        case 2:
          goto switchD_0022788c_caseD_2;
        case 3:
          goto LAB_002275f4;
        case 4:
          goto switchD_0022788c_caseD_4;
        case 5:
          break;
        case 7:
          puVar20 = puVar15 + -1;
          *puVar20 = uVar2;
        case 6:
          puVar15 = puVar20 + -1;
          puVar20[-1] = uVar6;
          break;
        default:
          goto switchD_0022788c_default;
        }
        puVar20 = puVar15 + -1;
        puVar15[-1] = uVar5;
switchD_0022788c_caseD_4:
        puVar15 = puVar20 + -1;
        puVar20[-1] = uVar3;
LAB_002275f4:
        puVar20 = puVar15 + -1;
        puVar15[-1] = uVar9;
switchD_0022788c_caseD_2:
        puVar20[-1] = uVar8;
        puVar20 = puVar20 + -1;
LAB_00227606:
        puVar15 = puVar20 + -1;
        puVar20[-1] = uVar7;
LAB_00227610:
        puVar20 = puVar15 + -1;
        puVar15[-1] = bVar4;
switchD_0022788c_default:
        out = puVar20 + uVar17;
        if (numbits == 0x20) {
          uVar18 = uVar14;
          uVar19 = uVar11;
        }
        else if (numbits == 0x40) {
          uVar19 = uVar14;
        }
        else {
          local_38[0] = uVar19;
          local_38[1] = uVar11;
          local_30 = bVar4;
          local_2f = uVar7;
          local_2e = uVar8;
          local_2d = uVar9;
          local_2c = uVar3;
          local_2b = uVar5;
          local_2a = uVar6;
          local_29 = uVar2;
          if ((numbits & 7U) == 0) {
            memmove(local_38,pvVar12,8);
          }
          else {
            memmove(local_38,pvVar12,9);
            uVar18 = local_38[1] >> 8 & 0xff;
            uVar11 = local_38[0] >> 8 & 0xff;
            uVar14 = local_38[0] >> 0x10 & 0xff;
            uVar19 = local_38[1] >> 0x10 & 0xff;
            local_38[0] = ((local_38[0] & 0xff) << (uVar10 & 0xff) | (int)uVar11 >> (uVar13 & 0xff))
                          & 0xff | ((uVar11 << (uVar10 & 0xff) | (int)uVar14 >> (uVar13 & 0xff)) &
                                   0xff) << 8 |
                          ((uVar14 << (uVar10 & 0xff) |
                           (int)(local_38[0] >> 0x18) >> (uVar13 & 0xff)) & 0xff) << 0x10 |
                          ((local_38[0] >> 0x18) << (uVar10 & 0xff) |
                          (int)(local_38[1] & 0xff) >> (uVar13 & 0xff)) << 0x18;
            local_38[1] = ((local_38[1] & 0xff) << (uVar10 & 0xff) | (int)uVar18 >> (uVar13 & 0xff))
                          & 0xff | ((uVar18 << (uVar10 & 0xff) | (int)uVar19 >> (uVar13 & 0xff)) &
                                   0xff) << 8 |
                          ((uVar19 << (uVar10 & 0xff) |
                           (int)(local_38[1] >> 0x18) >> (uVar13 & 0xff)) & 0xff) << 0x10 |
                          ((int)(uint)local_30 >> (uVar13 & 0xff) |
                          (local_38[1] >> 0x18) << (uVar10 & 0xff)) << 0x18;
          }
          uVar18 = local_38[1];
          uVar19 = local_38[0];
        }
        uVar11 = uVar18;
      } while (uVar17 <= (uint)length);
    }
    (*ivec)[0] = (uchar)uVar19;
    (*ivec)[4] = (uchar)uVar18;
    (*ivec)[1] = (uchar)(uVar19 >> 8);
    (*ivec)[2] = (uchar)(uVar19 >> 0x10);
    (*ivec)[3] = (uchar)(uVar19 >> 0x18);
    (*ivec)[5] = (uchar)(uVar18 >> 8);
    (*ivec)[6] = (uchar)(uVar18 >> 0x10);
    (*ivec)[7] = (uchar)(uVar18 >> 0x18);
  }
  return;
}
