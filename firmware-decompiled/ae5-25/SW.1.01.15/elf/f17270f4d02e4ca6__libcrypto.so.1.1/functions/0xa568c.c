// 功能：实现 DES_ede3_cfb_encrypt：转换、编码或序列化数据；调用 block、DES_encrypt3、memmove、VectorCopyLong、CONCAT17，操作全局量 LAB_000a57e2、LAB_000a57d8，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ede3_cfb_encrypt
// 地址：0xa568c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a56c8) */
/* WARNING: Removing unreachable block (ram,0x000a573a) */

void DES_ede3_cfb_encrypt
               (uchar *in,uchar *out,int numbits,long length,DES_key_schedule *ks1,
               DES_key_schedule *ks2,DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  uint uVar13;
  uchar *puVar14;
  uchar *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  void *pvVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined1 auVar26 [16];
  ulonglong uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined8 uVar34;
  uint local_80;
  uint local_7c;
  uint local_78 [2];
  uint local_70;
  uint uStack_6c;

  if (0x40 < numbits) {
    return;
  }
  uVar19 = numbits + 7;
  uVar16 = uVar19 >> 3;
  uVar18 = *(uint *)*ivec;
  uVar17 = *(uint *)(*ivec + 4);
  if (enc == 0) {
    if (uVar16 <= (uint)length) {
      uVar12 = numbits & 7U;
      if (-1 < -numbits) {
        uVar12 = -(-numbits & 7U);
      }
      pvVar20 = (void *)((int)local_78 + ((int)(uVar19 & numbits >> 0x20) >> 3));
      uVar1 = CONCAT44(uVar12,uVar12);
      uVar2 = CONCAT44(uVar12 - 8,uVar12 - 8);
      uVar19 = uVar17;
      do {
        length = length - uVar16;
        puVar14 = in + uVar16;
        local_80 = uVar18;
        local_7c = uVar19;
        DES_encrypt3(&local_80,ks1,ks2,ks3);
        switch(uVar16 - 1) {
        case 0:
          uVar13 = 0;
          uVar12 = 0;
          goto LAB_000a57e2;
        case 1:
          uVar13 = 0;
          uVar12 = 0;
          goto LAB_000a57d8;
        case 2:
          uVar13 = 0;
          uVar12 = 0;
          goto LAB_000a57ce;
        case 3:
          uVar13 = 0;
          goto LAB_000a57c6;
        case 4:
          uVar13 = 0;
          goto LAB_000a57be;
        case 5:
          uVar13 = 0;
          goto LAB_000a57b4;
        case 6:
          uVar13 = 0;
          break;
        case 7:
          pbVar3 = puVar14 + -1;
          puVar14 = puVar14 + -1;
          uVar13 = (uint)*pbVar3 << 0x18;
          break;
        default:
          uVar13 = 0;
          uVar12 = 0;
          goto LAB_000a57ea;
        }
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar13 = uVar13 | (uint)*pbVar3 << 0x10;
LAB_000a57b4:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar13 = uVar13 | (uint)*pbVar3 << 8;
LAB_000a57be:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar13 = uVar13 | *pbVar3;
LAB_000a57c6:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar12 = (uint)*pbVar3 << 0x18;
LAB_000a57ce:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar12 = uVar12 | (uint)*pbVar3 << 0x10;
LAB_000a57d8:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar12 = uVar12 | (uint)*pbVar3 << 8;
LAB_000a57e2:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar12 = *pbVar3 | uVar12;
LAB_000a57ea:
        in = puVar14 + uVar16;
        if (numbits == 0x20) {
          uVar17 = uVar12;
          uVar18 = uVar19;
        }
        else if (numbits == 0x40) {
          uVar17 = uVar13;
          uVar18 = uVar12;
        }
        else {
          local_78[0] = uVar18;
          local_78[1] = uVar19;
          local_70 = uVar12;
          uStack_6c = uVar13;
          if ((numbits & 7U) == 0) {
            memmove(local_78,pvVar20,8);
          }
          else {
            memmove(local_78,pvVar20,9);
            auVar26 = VectorCopyLong(CONCAT44(local_78[1],local_78[0]),1,1);
            auVar29 = VectorCopyLong(CONCAT17((undefined1)local_70,
                                              CONCAT43(local_78[1],local_78[0]._1_3_)),1,1);
            auVar30 = VectorCopyLong(auVar26._0_8_,2,1);
            auVar26 = VectorCopyLong(auVar26._8_8_,2,1);
            auVar32 = VectorCopyLong(auVar29._0_8_,2,1);
            auVar29 = VectorCopyLong(auVar29._8_8_,2,1);
            uVar31 = VectorShiftLeft(auVar32._0_8_,uVar2,4,0);
            uVar23 = VectorShiftLeft(auVar32._8_8_,uVar2,4,0);
            uVar28 = VectorShiftLeft(auVar30._0_8_,uVar1,4,0);
            uVar21 = VectorShiftLeft(auVar30._8_8_,uVar1,4,0);
            uVar33 = VectorShiftLeft(auVar29._0_8_,uVar2,4,0);
            uVar24 = VectorShiftLeft(auVar29._8_8_,uVar2,4,0);
            uVar34 = VectorShiftLeft(auVar26._0_8_,uVar1,4,0);
            uVar22 = VectorShiftLeft(auVar26._8_8_,uVar1,4,0);
            auVar29._8_8_ = uVar23;
            auVar29._0_8_ = uVar31;
            uVar23 = VectorCopyNarrow(auVar29,4);
            auVar10._8_8_ = uVar21;
            auVar10._0_8_ = uVar28;
            uVar21 = VectorCopyNarrow(auVar10,4);
            auVar30._8_8_ = uVar24;
            auVar30._0_8_ = uVar33;
            uVar24 = VectorCopyNarrow(auVar30,4);
            auVar11._8_8_ = uVar22;
            auVar11._0_8_ = uVar34;
            uVar22 = VectorCopyNarrow(auVar11,4);
            auVar32._8_8_ = uVar24;
            auVar32._0_8_ = uVar23;
            uVar25 = VectorCopyNarrow(auVar32,2);
            auVar26._8_8_ = uVar22;
            auVar26._0_8_ = uVar21;
            uVar27 = VectorCopyNarrow(auVar26,2);
            local_78[0] = (uint)(uVar25 | uVar27);
            local_78[1] = (uint)((uVar25 | uVar27) >> 0x20);
          }
          uVar17 = local_78[1];
          uVar18 = local_78[0];
        }
        puVar15 = out + uVar16;
        uVar12 = uVar12 ^ local_80;
        uVar13 = uVar13 ^ local_7c;
        puVar14 = puVar15;
        switch(uVar16) {
        case 1:
          goto LAB_000a591e;
        case 2:
          goto switchD_000a58e0_caseD_2;
        case 3:
          goto LAB_000a590e;
        case 4:
          goto switchD_000a58e0_caseD_4;
        case 5:
          break;
        case 8:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar13 >> 0x18);
        case 7:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar13 >> 0x10);
        case 6:
          puVar15[-1] = (uchar)(uVar13 >> 8);
          puVar15 = puVar15 + -1;
          break;
        default:
          goto switchD_000a58e0_default;
        }
        puVar14 = puVar15 + -1;
        puVar15[-1] = (uchar)uVar13;
switchD_000a58e0_caseD_4:
        puVar14[-1] = (uchar)(uVar12 >> 0x18);
        puVar15 = puVar14 + -1;
LAB_000a590e:
        puVar14 = puVar15 + -1;
        puVar15[-1] = (uchar)(uVar12 >> 0x10);
switchD_000a58e0_caseD_2:
        puVar14[-1] = (uchar)(uVar12 >> 8);
        puVar15 = puVar14 + -1;
LAB_000a591e:
        puVar14 = puVar15 + -1;
        puVar15[-1] = (uchar)uVar12;
switchD_000a58e0_default:
        out = puVar14 + uVar16;
        uVar19 = uVar17;
      } while (uVar16 <= (uint)length);
    }
  }
  else if (uVar16 <= (uint)length) {
    uVar12 = numbits & 7U;
    if (-1 < -numbits) {
      uVar12 = -(-numbits & 7U);
    }
    uVar1 = CONCAT44(uVar12,uVar12);
    uVar2 = CONCAT44(uVar12 - 8,uVar12 - 8);
    pvVar20 = (void *)((int)local_78 + ((int)(uVar19 & numbits >> 0x20) >> 3));
    uVar19 = uVar17;
    do {
      length = length - uVar16;
      puVar14 = in + uVar16;
      local_80 = uVar18;
      local_7c = uVar19;
      DES_encrypt3(&local_80,ks1,ks2,ks3);
      switch(uVar16 - 1) {
      case 0:
        uVar17 = 0;
        uVar12 = 0;
        goto LAB_000a59d8;
      case 1:
        uVar17 = 0;
        uVar12 = 0;
        goto LAB_000a59ce;
      case 2:
        uVar17 = 0;
        uVar12 = 0;
        goto LAB_000a59c4;
      case 3:
        uVar17 = 0;
        goto LAB_000a59bc;
      case 4:
        uVar17 = 0;
        goto LAB_000a59b4;
      case 5:
        uVar17 = 0;
        goto LAB_000a59aa;
      case 6:
        uVar17 = 0;
        break;
      case 7:
        pbVar3 = puVar14 + -1;
        puVar14 = puVar14 + -1;
        uVar17 = (uint)*pbVar3 << 0x18;
        break;
      default:
        uVar17 = 0;
        uVar12 = 0;
        goto LAB_000a59e0;
      }
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar17 = uVar17 | (uint)*pbVar3 << 0x10;
LAB_000a59aa:
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar17 = uVar17 | (uint)*pbVar3 << 8;
LAB_000a59b4:
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar17 = *pbVar3 | uVar17;
LAB_000a59bc:
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar12 = (uint)*pbVar3 << 0x18;
LAB_000a59c4:
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar12 = uVar12 | (uint)*pbVar3 << 0x10;
LAB_000a59ce:
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar12 = uVar12 | (uint)*pbVar3 << 8;
LAB_000a59d8:
      pbVar3 = puVar14 + -1;
      puVar14 = puVar14 + -1;
      uVar12 = *pbVar3 | uVar12;
LAB_000a59e0:
      in = puVar14 + uVar16;
      puVar15 = out + uVar16;
      uVar12 = local_80 ^ uVar12;
      uVar17 = local_7c ^ uVar17;
      puVar14 = puVar15;
      switch(uVar16) {
      case 1:
        goto LAB_000a5a30;
      case 2:
        goto switchD_000a59f2_caseD_2;
      case 3:
        goto LAB_000a5a20;
      case 4:
        goto switchD_000a59f2_caseD_4;
      case 5:
        break;
      case 8:
        puVar15 = puVar15 + -1;
        *puVar15 = (uchar)(uVar17 >> 0x18);
      case 7:
        puVar15 = puVar15 + -1;
        *puVar15 = (uchar)(uVar17 >> 0x10);
      case 6:
        puVar15[-1] = (uchar)(uVar17 >> 8);
        puVar15 = puVar15 + -1;
        break;
      default:
        goto switchD_000a59f2_default;
      }
      puVar14 = puVar15 + -1;
      puVar15[-1] = (uchar)uVar17;
switchD_000a59f2_caseD_4:
      puVar14[-1] = (uchar)(uVar12 >> 0x18);
      puVar15 = puVar14 + -1;
LAB_000a5a20:
      puVar14 = puVar15 + -1;
      puVar15[-1] = (uchar)(uVar12 >> 0x10);
switchD_000a59f2_caseD_2:
      puVar14[-1] = (uchar)(uVar12 >> 8);
      puVar15 = puVar14 + -1;
LAB_000a5a30:
      puVar14 = puVar15 + -1;
      puVar15[-1] = (uchar)uVar12;
switchD_000a59f2_default:
      out = puVar14 + uVar16;
      if (numbits == 0x20) {
        uVar17 = uVar12;
        uVar18 = uVar19;
      }
      else if (numbits == 0x40) {
        uVar18 = uVar12;
      }
      else {
        local_78[0] = uVar18;
        local_78[1] = uVar19;
        local_70 = uVar12;
        uStack_6c = uVar17;
        if ((numbits & 7U) == 0) {
          memmove(local_78,pvVar20,8);
        }
        else {
          memmove(local_78,pvVar20,9);
          auVar26 = VectorCopyLong(CONCAT44(local_78[1],local_78[0]),1,1);
          auVar29 = VectorCopyLong(CONCAT17((undefined1)local_70,
                                            CONCAT43(local_78[1],local_78[0]._1_3_)),1,1);
          auVar30 = VectorCopyLong(auVar26._0_8_,2,1);
          auVar26 = VectorCopyLong(auVar26._8_8_,2,1);
          auVar32 = VectorCopyLong(auVar29._0_8_,2,1);
          auVar29 = VectorCopyLong(auVar29._8_8_,2,1);
          uVar23 = VectorShiftLeft(auVar26._0_8_,uVar1,4,0);
          uVar33 = VectorShiftLeft(auVar32._0_8_,uVar2,4,0);
          uVar31 = VectorShiftLeft(auVar32._8_8_,uVar2,4,0);
          uVar24 = VectorShiftLeft(auVar26._8_8_,uVar1,4,0);
          uVar34 = VectorShiftLeft(auVar29._0_8_,uVar2,4,0);
          uVar28 = VectorShiftLeft(auVar29._8_8_,uVar2,4,0);
          uVar21 = VectorShiftLeft(auVar30._0_8_,uVar1,4,0);
          uVar22 = VectorShiftLeft(auVar30._8_8_,uVar1,4,0);
          auVar7._8_8_ = uVar31;
          auVar7._0_8_ = uVar33;
          uVar31 = VectorCopyNarrow(auVar7,4);
          auVar8._8_8_ = uVar28;
          auVar8._0_8_ = uVar34;
          uVar28 = VectorCopyNarrow(auVar8,4);
          auVar4._8_8_ = uVar22;
          auVar4._0_8_ = uVar21;
          uVar21 = VectorCopyNarrow(auVar4,4);
          auVar9._8_8_ = uVar28;
          auVar9._0_8_ = uVar31;
          auVar5._8_8_ = uVar24;
          auVar5._0_8_ = uVar23;
          uVar22 = VectorCopyNarrow(auVar5,4);
          uVar25 = VectorCopyNarrow(auVar9,2);
          auVar6._8_8_ = uVar22;
          auVar6._0_8_ = uVar21;
          uVar27 = VectorCopyNarrow(auVar6,2);
          local_78[0] = (uint)(uVar25 | uVar27);
          local_78[1] = (uint)((uVar25 | uVar27) >> 0x20);
        }
        uVar17 = local_78[1];
        uVar18 = local_78[0];
      }
      uVar19 = uVar17;
    } while (uVar16 <= (uint)length);
  }
  (*ivec)[0] = (uchar)uVar18;
  (*ivec)[4] = (uchar)uVar17;
  (*ivec)[1] = (uchar)(uVar18 >> 8);
  (*ivec)[2] = (uchar)(uVar18 >> 0x10);
  (*ivec)[3] = (uchar)(uVar18 >> 0x18);
  (*ivec)[5] = (uchar)(uVar17 >> 8);
  (*ivec)[6] = (uchar)(uVar17 >> 0x10);
  (*ivec)[7] = (uchar)(uVar17 >> 0x18);
  return;
}
