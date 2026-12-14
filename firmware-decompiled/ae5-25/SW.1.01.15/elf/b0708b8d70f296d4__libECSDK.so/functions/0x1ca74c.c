// 功能：实现 RSA_padding_check_SSLv23：检查条件或比较数据并返回判断结果；调用 ERR_put_error、CRYPTO_malloc、OPENSSL_cleanse、CRYPTO_free、err_clear_last_constant_time，使用字符串 "rsa_ssl.c"，根据条件分支处理，包含循环遍历。
// 名称：RSA_padding_check_SSLv23
// 地址：0x1ca74c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  byte bVar1;
  byte bVar2;
  void *pvVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *ptr;
  uint uVar16;
  uint uVar17;

  iVar9 = fl;
  if (0 < fl) {
    iVar9 = tlen;
  }
  if (iVar9 < 1) {
    uVar5 = 0xffffffff;
  }
  else if (rsa_len < fl || rsa_len < 0xb) {
    ERR_put_error(4,0x72,0x6f,"rsa_ssl.c",0x7b);
    uVar5 = 0xffffffff;
  }
  else {
    pvVar3 = CRYPTO_malloc(rsa_len,"rsa_ssl.c",0x7f);
    if (pvVar3 == (void *)0x0) {
      ERR_put_error(4,0x72,0x41,"rsa_ssl.c",0x81);
      uVar5 = 0xffffffff;
    }
    else {
      pbVar6 = f + fl;
      iVar9 = 0;
      pbVar4 = (byte *)((int)pvVar3 + rsa_len);
      while( true ) {
        iVar9 = iVar9 + 1;
        ptr = pbVar4 + -1;
        uVar5 = ~((int)(fl - 1U & ~fl) >> 0x1f);
        uVar12 = uVar5 & 1;
        pbVar6 = pbVar6 + -uVar12;
        fl = fl - uVar12;
        uVar5 = uVar5 & *pbVar6;
        pbVar4[-1] = (byte)uVar5;
        if (rsa_len <= iVar9) break;
        pbVar4 = ptr;
      }
      uVar12 = 0;
      uVar13 = 0;
      uVar16 = 0;
      uVar5 = uVar5 - 1 & ~uVar5 & (*pbVar4 ^ 2) - 1 & ~(*pbVar4 ^ 2);
      uVar10 = (int)uVar5 >> 0x1f;
      uVar15 = 2;
      uVar7 = 0xffffffff;
      pbVar6 = pbVar4;
      do {
        pbVar6 = pbVar6 + 1;
        uVar17 = (uint)*pbVar6;
        uVar11 = (int)(uVar17 - 1 & ~uVar17) >> 0x1f;
        uVar8 = uVar7 & uVar11;
        uVar16 = uVar16 | uVar11;
        uVar7 = ~uVar16;
        uVar11 = uVar15 & uVar8;
        uVar15 = uVar15 + 1;
        uVar13 = uVar13 + (uVar7 & 1) & (uVar16 | (int)((uVar17 ^ 3) - 1 & ~(uVar17 ^ 3)) >> 0x1f);
        uVar12 = uVar11 | uVar12 & ~uVar8;
      } while ((int)uVar15 < rsa_len);
      uVar7 = uVar12 ^ (uVar12 - 10 ^ 10 | uVar12 ^ 10);
      uVar8 = rsa_len - (uVar12 + 1);
      uVar16 = (int)(uVar5 & uVar7) >> 0x1f;
      uVar5 = (int)((uVar13 - 8 ^ 8 | uVar13 ^ 8) ^ uVar13) >> 0x1f;
      uVar13 = uVar10 & ~((int)uVar7 >> 0x1f);
      uVar7 = rsa_len - 0xb;
      uVar12 = ~uVar5 & uVar13;
      uVar13 = uVar13 & uVar5;
      uVar5 = (int)((tlen ^ uVar8 | tlen - uVar8 ^ uVar8) ^ tlen) >> 0x1f;
      uVar11 = uVar12 & uVar5;
      uVar15 = (int)((uVar7 - tlen ^ tlen | tlen ^ uVar7) ^ uVar7) >> 0x1f;
      uVar12 = ~uVar5 & uVar12;
      uVar5 = uVar15 & uVar7 | tlen & ~uVar15;
      if (1 < (int)uVar7) {
        uVar15 = 1;
        do {
          uVar17 = uVar15 & uVar7 - uVar8;
          bVar1 = (char)((byte)(uVar17 - 1 >> 0x18) & ~(byte)(uVar17 >> 0x18)) >> 7;
          if (0xb < (int)(rsa_len - uVar15)) {
            pbVar14 = ptr + uVar15 + 10;
            pbVar6 = pbVar4 + 9;
            do {
              pbVar6 = pbVar6 + 1;
              pbVar14 = pbVar14 + 1;
              *pbVar6 = *pbVar14 & ~bVar1 | *pbVar6 & bVar1;
            } while (pbVar4 + (rsa_len - uVar15) + -2 != pbVar6);
          }
          uVar15 = uVar15 * 2;
        } while ((int)uVar15 < (int)uVar7);
      }
      if (0 < (int)uVar5) {
        pbVar4 = pbVar4 + 9;
        uVar7 = 0;
        pbVar6 = to + -1;
        do {
          iVar9 = uVar7 - uVar8;
          bVar1 = (byte)(uVar8 >> 0x18);
          bVar2 = (byte)(uVar7 >> 0x18);
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + 1;
          uVar7 = uVar7 + 1;
          bVar1 = (byte)uVar12 &
                  (char)(((byte)((uint)iVar9 >> 0x18) ^ bVar1 | bVar1 ^ bVar2) ^ bVar2) >> 7;
          *pbVar6 = *pbVar6 & ~bVar1 | *pbVar4 & bVar1;
        } while (uVar7 != uVar5);
      }
      OPENSSL_cleanse(ptr,rsa_len);
      CRYPTO_free(ptr);
      ERR_put_error(4,0x72,((~uVar10 & ~uVar16 & 0x6b | uVar16 & 0x71) & ~uVar13 | uVar13 & 0x73) &
                           ~uVar11 | uVar11 & 0x6d,"rsa_ssl.c",0xd8);
      err_clear_last_constant_time(uVar12 & 1);
      uVar5 = ~uVar12 | uVar8 & uVar12;
    }
  }
  return uVar5;
}
