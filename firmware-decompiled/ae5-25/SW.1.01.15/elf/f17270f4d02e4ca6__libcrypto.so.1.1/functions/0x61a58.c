// 功能：实现 AES_bi_ige_encrypt：转换、编码或序列化数据；调用 OPENSSL_die、AES_encrypt、AES_decrypt，使用字符串 "assertion failed: in && out && key && ivec"，根据条件分支处理，包含循环遍历。
// 名称：AES_bi_ige_encrypt
// 地址：0x61a58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AES_bi_ige_encrypt(uchar *in,uchar *out,size_t length,AES_KEY *key,AES_KEY *key2,uchar *ivec,
                       int enc)

{
  uint *in_00;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uchar *puVar9;
  uchar *puVar10;
  int iVar11;
  uchar *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  uchar *in_01;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if ((out == (uchar *)0x0 || in == (uchar *)0x0) || (ivec == (uchar *)0x0 || key == (AES_KEY *)0x0)
     ) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: in && out && key && ivec","crypto/aes/aes_ige.c",0xb7);
  }
  if (1 < (uint)enc) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (AES_ENCRYPT == enc) || (AES_DECRYPT == enc)",
                "crypto/aes/aes_ige.c",0xb8);
  }
  if ((length & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (length % AES_BLOCK_SIZE) == 0","crypto/aes/aes_ige.c",0xb9);
  }
  if (enc == 1) {
    if (0xf < length) {
      uVar8 = length - 0x10 & 0xfffffff0;
      bVar23 = *ivec;
      puVar10 = out + 0x10;
      puVar13 = (uint *)(ivec + 0x10);
      puVar12 = ivec;
      do {
        in_01 = puVar10 + -0x10;
        puVar10[-0x10] = bVar23 ^ (byte)*(uint *)in;
        puVar9 = puVar10 + 0x10;
        puVar10[-0xf] = *(byte *)((int)in + 1) ^ puVar12[1];
        puVar10[-0xe] = *(byte *)((int)in + 2) ^ puVar12[2];
        puVar10[-0xd] = *(byte *)((int)in + 3) ^ puVar12[3];
        puVar10[-0xc] = (byte)*(uint *)((int)in + 4) ^ puVar12[4];
        puVar10[-0xb] = *(byte *)((int)in + 5) ^ puVar12[5];
        puVar10[-10] = *(byte *)((int)in + 6) ^ puVar12[6];
        puVar10[-9] = *(byte *)((int)in + 7) ^ puVar12[7];
        puVar10[-8] = (byte)*(uint *)((int)in + 8) ^ puVar12[8];
        puVar10[-7] = *(byte *)((int)in + 9) ^ puVar12[9];
        puVar10[-6] = *(byte *)((int)in + 10) ^ puVar12[10];
        puVar10[-5] = *(byte *)((int)in + 0xb) ^ puVar12[0xb];
        puVar10[-4] = (byte)*(uint *)((int)in + 0xc) ^ puVar12[0xc];
        puVar10[-3] = *(byte *)((int)in + 0xd) ^ puVar12[0xd];
        puVar10[-2] = *(byte *)((int)in + 0xe) ^ puVar12[0xe];
        puVar10[-1] = *(byte *)((int)in + 0xf) ^ puVar12[0xf];
        AES_encrypt(in_01,in_01,key);
        bVar23 = puVar10[-0x10] ^ (byte)*puVar13;
        puVar10[-0x10] = bVar23;
        puVar10[-0xf] = puVar10[-0xf] ^ *(byte *)((int)puVar13 + 1);
        puVar10[-0xe] = puVar10[-0xe] ^ *(byte *)((int)puVar13 + 2);
        puVar10[-0xd] = puVar10[-0xd] ^ *(byte *)((int)puVar13 + 3);
        puVar10[-0xc] = puVar10[-0xc] ^ (byte)puVar13[1];
        puVar10[-0xb] = puVar10[-0xb] ^ *(byte *)((int)puVar13 + 5);
        puVar10[-10] = puVar10[-10] ^ *(byte *)((int)puVar13 + 6);
        puVar10[-9] = puVar10[-9] ^ *(byte *)((int)puVar13 + 7);
        puVar10[-8] = puVar10[-8] ^ (byte)puVar13[2];
        puVar10[-7] = puVar10[-7] ^ *(byte *)((int)puVar13 + 9);
        puVar10[-6] = puVar10[-6] ^ *(byte *)((int)puVar13 + 10);
        puVar10[-5] = puVar10[-5] ^ *(byte *)((int)puVar13 + 0xb);
        puVar10[-4] = puVar10[-4] ^ (byte)puVar13[3];
        puVar10[-3] = puVar10[-3] ^ *(byte *)((int)puVar13 + 0xd);
        puVar10[-2] = puVar10[-2] ^ *(byte *)((int)puVar13 + 0xe);
        puVar10[-1] = puVar10[-1] ^ *(byte *)((int)puVar13 + 0xf);
        local_38 = *(uint *)in;
        uStack_34 = *(uint *)((int)in + 4);
        uStack_30 = *(uint *)((int)in + 8);
        uStack_2c = *(uint *)((int)in + 0xc);
        puVar10 = puVar9;
        puVar13 = &local_38;
        puVar12 = in_01;
        in = (uchar *)((int)in + 0x10);
      } while (out + uVar8 + 0x20 != puVar9);
      bVar23 = ivec[0x20];
      puVar13 = (uint *)(out + ((length - 0x10 >> 4) + 1) * 0x10);
      puVar14 = (uint *)(ivec + 0x30);
      puVar15 = (uint *)(ivec + 0x20);
      do {
        in_00 = puVar13 + -4;
        local_58 = *in_00;
        uStack_54 = puVar13[-3];
        local_50 = puVar13[-2];
        uStack_4c = puVar13[-1];
        *(byte *)(puVar13 + -4) = bVar23 ^ (byte)puVar13[-4];
        *(byte *)((int)puVar13 + -0xf) =
             *(byte *)((int)puVar13 + -0xf) ^ *(byte *)((int)puVar15 + 1);
        *(byte *)((int)puVar13 + -0xe) =
             *(byte *)((int)puVar13 + -0xe) ^ *(byte *)((int)puVar15 + 2);
        *(byte *)((int)puVar13 + -0xd) =
             *(byte *)((int)puVar13 + -0xd) ^ *(byte *)((int)puVar15 + 3);
        *(byte *)(puVar13 + -3) = (byte)puVar13[-3] ^ (byte)puVar15[1];
        *(byte *)((int)puVar13 + -0xb) =
             *(byte *)((int)puVar13 + -0xb) ^ *(byte *)((int)puVar15 + 5);
        *(byte *)((int)puVar13 + -10) = *(byte *)((int)puVar13 + -10) ^ *(byte *)((int)puVar15 + 6);
        *(byte *)((int)puVar13 + -9) = *(byte *)((int)puVar13 + -9) ^ *(byte *)((int)puVar15 + 7);
        *(byte *)(puVar13 + -2) = (byte)puVar13[-2] ^ (byte)puVar15[2];
        *(byte *)((int)puVar13 + -7) = *(byte *)((int)puVar13 + -7) ^ *(byte *)((int)puVar15 + 9);
        *(byte *)((int)puVar13 + -6) = *(byte *)((int)puVar13 + -6) ^ *(byte *)((int)puVar15 + 10);
        *(byte *)((int)puVar13 + -5) = *(byte *)((int)puVar13 + -5) ^ *(byte *)((int)puVar15 + 0xb);
        *(byte *)(puVar13 + -1) = (byte)puVar13[-1] ^ (byte)puVar15[3];
        *(byte *)((int)puVar13 + -3) = *(byte *)((int)puVar13 + -3) ^ *(byte *)((int)puVar15 + 0xd);
        *(byte *)((int)puVar13 + -2) = *(byte *)((int)puVar13 + -2) ^ *(byte *)((int)puVar15 + 0xe);
        *(byte *)((int)puVar13 + -1) = *(byte *)((int)puVar13 + -1) ^ *(byte *)((int)puVar15 + 0xf);
        AES_encrypt((uchar *)in_00,(uchar *)in_00,key);
        bVar23 = (byte)puVar13[-4] ^ (byte)*puVar14;
        *(byte *)(puVar13 + -4) = bVar23;
        *(byte *)((int)puVar13 + -0xf) =
             *(byte *)((int)puVar13 + -0xf) ^ *(byte *)((int)puVar14 + 1);
        *(byte *)((int)puVar13 + -0xe) =
             *(byte *)((int)puVar13 + -0xe) ^ *(byte *)((int)puVar14 + 2);
        *(byte *)((int)puVar13 + -0xd) =
             *(byte *)((int)puVar13 + -0xd) ^ *(byte *)((int)puVar14 + 3);
        *(byte *)(puVar13 + -3) = (byte)puVar13[-3] ^ (byte)puVar14[1];
        *(byte *)((int)puVar13 + -0xb) =
             *(byte *)((int)puVar13 + -0xb) ^ *(byte *)((int)puVar14 + 5);
        *(byte *)((int)puVar13 + -10) = *(byte *)((int)puVar13 + -10) ^ *(byte *)((int)puVar14 + 6);
        *(byte *)((int)puVar13 + -9) = *(byte *)((int)puVar13 + -9) ^ *(byte *)((int)puVar14 + 7);
        *(byte *)(puVar13 + -2) = (byte)puVar13[-2] ^ (byte)puVar14[2];
        *(byte *)((int)puVar13 + -7) = *(byte *)((int)puVar13 + -7) ^ *(byte *)((int)puVar14 + 9);
        *(byte *)((int)puVar13 + -6) = *(byte *)((int)puVar13 + -6) ^ *(byte *)((int)puVar14 + 10);
        *(byte *)((int)puVar13 + -5) = *(byte *)((int)puVar13 + -5) ^ *(byte *)((int)puVar14 + 0xb);
        *(byte *)(puVar13 + -1) = (byte)puVar13[-1] ^ (byte)puVar14[3];
        *(byte *)((int)puVar13 + -3) = *(byte *)((int)puVar13 + -3) ^ *(byte *)((int)puVar14 + 0xd);
        *(byte *)((int)puVar13 + -2) = *(byte *)((int)puVar13 + -2) ^ *(byte *)((int)puVar14 + 0xe);
        local_38 = local_58;
        uStack_34 = uStack_54;
        uStack_30 = local_50;
        uStack_2c = uStack_4c;
        *(byte *)((int)puVar13 + -1) = *(byte *)((int)puVar13 + -1) ^ *(byte *)((int)puVar14 + 0xf);
        puVar13 = in_00;
        puVar14 = &local_38;
        puVar15 = in_00;
      } while ((uint *)((int)(out + ((length - 0x10 >> 4) + 1) * 0x10) + (-0x10 - uVar8)) != in_00);
      return;
    }
  }
  else {
    puVar10 = out + length;
    if (0xf < length) {
      uVar8 = length - 0x10 & 0xfffffff0;
      bVar23 = ivec[0x30];
      bVar1 = ivec[0x33];
      bVar2 = ivec[0x32];
      bVar3 = ivec[0x34];
      bVar17 = ivec[0x3c];
      bVar4 = ivec[0x35];
      bVar5 = ivec[0x31];
      bVar6 = ivec[0x36];
      bVar21 = ivec[0x3d];
      bVar19 = ivec[0x3e];
      bVar7 = ivec[0x37];
      bVar22 = ivec[0x38];
      bVar20 = ivec[0x39];
      bVar18 = ivec[0x3a];
      bVar24 = ivec[0x3b];
      bVar16 = ivec[0x3f];
      puVar12 = puVar10;
      puVar13 = (uint *)(ivec + 0x20);
      puVar14 = (uint *)(in + length);
      do {
        puVar9 = puVar12 + -0x10;
        local_48 = puVar14[-4];
        uStack_44 = puVar14[-3];
        uStack_40 = puVar14[-2];
        uStack_3c = puVar14[-1];
        uStack_5c = CONCAT13(bVar16,CONCAT12(bVar19,CONCAT11(bVar21,bVar17)));
        local_60 = CONCAT13(bVar24,CONCAT12(bVar18,CONCAT11(bVar20,bVar22)));
        local_58 = local_48 ^ CONCAT13(bVar1,CONCAT12(bVar2,CONCAT11(bVar5,bVar23)));
        uStack_54 = uStack_44 ^ CONCAT13(bVar7,CONCAT12(bVar6,CONCAT11(bVar4,bVar3)));
        local_50 = uStack_40 ^ local_60;
        uStack_4c = uStack_3c ^ uStack_5c;
        AES_decrypt((uchar *)&local_58,puVar9,key);
        bVar23 = (byte)*puVar13 ^ puVar12[-0x10];
        puVar12[-0x10] = bVar23;
        bVar5 = *(byte *)((int)puVar13 + 1) ^ puVar12[-0xf];
        puVar12[-0xf] = bVar5;
        bVar2 = *(byte *)((int)puVar13 + 2) ^ puVar12[-0xe];
        puVar12[-0xe] = bVar2;
        bVar1 = *(byte *)((int)puVar13 + 3) ^ puVar12[-0xd];
        puVar12[-0xd] = bVar1;
        bVar3 = (byte)puVar13[1] ^ puVar12[-0xc];
        puVar12[-0xc] = bVar3;
        bVar4 = *(byte *)((int)puVar13 + 5) ^ puVar12[-0xb];
        puVar12[-0xb] = bVar4;
        bVar6 = *(byte *)((int)puVar13 + 6) ^ puVar12[-10];
        puVar12[-10] = bVar6;
        bVar7 = *(byte *)((int)puVar13 + 7) ^ puVar12[-9];
        puVar12[-9] = bVar7;
        bVar22 = (byte)puVar13[2] ^ puVar12[-8];
        puVar12[-8] = bVar22;
        bVar20 = *(byte *)((int)puVar13 + 9) ^ puVar12[-7];
        puVar12[-7] = bVar20;
        bVar18 = *(byte *)((int)puVar13 + 10) ^ puVar12[-6];
        puVar12[-6] = bVar18;
        bVar24 = puVar12[-5] ^ *(byte *)((int)puVar13 + 0xb);
        puVar12[-5] = bVar24;
        bVar17 = puVar12[-4] ^ (byte)puVar13[3];
        puVar12[-4] = bVar17;
        bVar21 = puVar12[-3] ^ *(byte *)((int)puVar13 + 0xd);
        puVar12[-3] = bVar21;
        bVar19 = puVar12[-2] ^ *(byte *)((int)puVar13 + 0xe);
        puVar12[-2] = bVar19;
        bVar16 = puVar12[-1] ^ *(byte *)((int)puVar13 + 0xf);
        puVar12[-1] = bVar16;
        puVar12 = puVar9;
        puVar13 = &local_38;
        puVar14 = puVar14 + -4;
      } while (puVar9 != puVar10 + (-0x10 - uVar8));
      bVar23 = ivec[0x10];
      iVar11 = (length - 0x10 >> 4) + 1;
      bVar22 = ivec[0x1b];
      bVar20 = ivec[0x1c];
      bVar18 = ivec[0x1d];
      bVar24 = ivec[0x1e];
      bVar1 = ivec[0x12];
      bVar2 = ivec[0x11];
      bVar16 = ivec[0x1f];
      bVar3 = ivec[0x13];
      bVar17 = ivec[0x14];
      bVar4 = ivec[0x15];
      bVar5 = ivec[0x16];
      bVar6 = ivec[0x17];
      bVar21 = ivec[0x18];
      bVar19 = ivec[0x19];
      bVar7 = ivec[0x1a];
      puVar12 = puVar10 + iVar11 * -0x10 + 0x10;
      do {
        local_48 = *(uint *)(puVar12 + -0x10);
        puVar9 = puVar12 + 0x10;
        uStack_44 = *(uint *)(puVar12 + -0xc);
        uStack_40 = *(uint *)(puVar12 + -8);
        uStack_3c = *(uint *)(puVar12 + -4);
        uStack_6c = CONCAT13(bVar16,CONCAT12(bVar24,CONCAT11(bVar18,bVar20)));
        local_70 = CONCAT13(bVar22,CONCAT12(bVar7,CONCAT11(bVar19,bVar21)));
        local_58 = local_48 ^ CONCAT13(bVar3,CONCAT12(bVar1,CONCAT11(bVar2,bVar23)));
        uStack_54 = uStack_44 ^ CONCAT13(bVar6,CONCAT12(bVar5,CONCAT11(bVar4,bVar17)));
        local_50 = uStack_40 ^ local_70;
        uStack_4c = uStack_3c ^ uStack_6c;
        AES_decrypt((uchar *)&local_58,puVar12 + -0x10,key);
        bVar23 = (byte)*(uint *)ivec ^ puVar12[-0x10];
        puVar12[-0x10] = bVar23;
        bVar2 = *(byte *)((int)ivec + 1) ^ puVar12[-0xf];
        puVar12[-0xf] = bVar2;
        bVar1 = *(byte *)((int)ivec + 2) ^ puVar12[-0xe];
        puVar12[-0xe] = bVar1;
        bVar3 = *(byte *)((int)ivec + 3) ^ puVar12[-0xd];
        puVar12[-0xd] = bVar3;
        bVar17 = (byte)*(uint *)((int)ivec + 4) ^ puVar12[-0xc];
        puVar12[-0xc] = bVar17;
        bVar4 = *(byte *)((int)ivec + 5) ^ puVar12[-0xb];
        puVar12[-0xb] = bVar4;
        bVar5 = *(byte *)((int)ivec + 6) ^ puVar12[-10];
        puVar12[-10] = bVar5;
        bVar6 = *(byte *)((int)ivec + 7) ^ puVar12[-9];
        puVar12[-9] = bVar6;
        bVar21 = (byte)*(uint *)((int)ivec + 8) ^ puVar12[-8];
        puVar12[-8] = bVar21;
        bVar19 = *(byte *)((int)ivec + 9) ^ puVar12[-7];
        puVar12[-7] = bVar19;
        bVar7 = *(byte *)((int)ivec + 10) ^ puVar12[-6];
        puVar12[-6] = bVar7;
        bVar22 = puVar12[-5] ^ *(byte *)((int)ivec + 0xb);
        puVar12[-5] = bVar22;
        bVar20 = puVar12[-4] ^ (byte)*(uint *)((int)ivec + 0xc);
        puVar12[-4] = bVar20;
        bVar18 = puVar12[-3] ^ *(byte *)((int)ivec + 0xd);
        puVar12[-3] = bVar18;
        bVar24 = puVar12[-2] ^ *(byte *)((int)ivec + 0xe);
        puVar12[-2] = bVar24;
        bVar16 = puVar12[-1] ^ *(byte *)((int)ivec + 0xf);
        puVar12[-1] = bVar16;
        puVar12 = puVar9;
        ivec = (uchar *)&local_38;
      } while (puVar10 + uVar8 + 0x20 + iVar11 * -0x10 != puVar9);
    }
  }
  return;
}
