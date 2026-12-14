// 功能：实现 RSA_padding_check_PKCS1_type_2：检查条件或比较数据并返回判断结果；调用 ERR_put_error、CRYPTO_malloc、OPENSSL_cleanse、CRYPTO_free、err_clear_last_constant_time，使用字符串 "rsa_pk1.c"，根据条件分支处理，包含循环遍历。
// 名称：RSA_padding_check_PKCS1_type_2
// 地址：0x1ca41c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_check_PKCS1_type_2(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  byte bVar1;
  byte bVar2;
  void *pvVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *ptr;

  if ((tlen | fl) < 0) {
    uVar5 = 0xffffffff;
  }
  else if (rsa_len < fl || rsa_len < 0xb) {
    ERR_put_error(4,0x71,0x9f,"rsa_pk1.c",0xdf);
    uVar5 = 0xffffffff;
  }
  else {
    pvVar3 = CRYPTO_malloc(rsa_len,"rsa_pk1.c",0xe3);
    if (pvVar3 == (void *)0x0) {
      ERR_put_error(4,0x71,0x41,"rsa_pk1.c",0xe5);
      uVar5 = 0xffffffff;
    }
    else {
      pbVar6 = f + fl;
      iVar8 = 0;
      pbVar4 = (byte *)((int)pvVar3 + rsa_len);
      while( true ) {
        iVar8 = iVar8 + 1;
        ptr = pbVar4 + -1;
        uVar5 = ~((int)(fl - 1U & ~fl) >> 0x1f);
        uVar10 = uVar5 & 1;
        pbVar6 = pbVar6 + -uVar10;
        fl = fl - uVar10;
        uVar5 = uVar5 & *pbVar6;
        pbVar4[-1] = (byte)uVar5;
        if (rsa_len <= iVar8) break;
        pbVar4 = ptr;
      }
      uVar10 = 0;
      uVar13 = 0;
      uVar11 = 2;
      pbVar6 = pbVar4;
      do {
        pbVar6 = pbVar6 + 1;
        uVar9 = (int)(*pbVar6 - 1 & ~(uint)*pbVar6) >> 0x1f;
        uVar7 = uVar9 & ~uVar13;
        uVar13 = uVar13 | uVar9;
        uVar9 = uVar11 & uVar7;
        uVar11 = uVar11 + 1;
        uVar10 = uVar10 & ~uVar7 | uVar9;
      } while ((int)uVar11 < rsa_len);
      uVar13 = rsa_len - 0xb;
      uVar11 = (int)((uVar13 - tlen ^ tlen | tlen ^ uVar13) ^ uVar13) >> 0x1f;
      uVar7 = rsa_len - (uVar10 + 1);
      uVar11 = uVar11 & uVar13 | tlen & ~uVar11;
      uVar5 = (int)(uVar5 - 1 & ~uVar5 & (*pbVar4 ^ 2) - 1 & ~(*pbVar4 ^ 2)) >> 0x1f &
              ~((int)(uVar10 ^ (uVar10 - 10 ^ 10 | uVar10 ^ 10)) >> 0x1f) &
              ~((int)(tlen ^ (tlen ^ uVar7 | tlen - uVar7 ^ uVar7)) >> 0x1f);
      if (1 < (int)uVar13) {
        uVar10 = 1;
        do {
          uVar9 = uVar10 & uVar13 - uVar7;
          bVar1 = (char)((byte)(uVar9 - 1 >> 0x18) & ~(byte)(uVar9 >> 0x18)) >> 7;
          if (0xb < (int)(rsa_len - uVar10)) {
            pbVar12 = ptr + uVar10 + 10;
            pbVar6 = pbVar4 + 9;
            do {
              pbVar6 = pbVar6 + 1;
              pbVar12 = pbVar12 + 1;
              *pbVar6 = *pbVar12 & ~bVar1 | *pbVar6 & bVar1;
            } while (pbVar4 + (rsa_len - uVar10) + -2 != pbVar6);
          }
          uVar10 = uVar10 * 2;
        } while ((int)uVar10 < (int)uVar13);
      }
      if (0 < (int)uVar11) {
        pbVar4 = pbVar4 + 9;
        uVar10 = 0;
        pbVar6 = to + -1;
        do {
          iVar8 = uVar10 - uVar7;
          bVar1 = (byte)(uVar7 >> 0x18);
          bVar2 = (byte)(uVar10 >> 0x18);
          pbVar4 = pbVar4 + 1;
          pbVar6 = pbVar6 + 1;
          uVar10 = uVar10 + 1;
          bVar1 = (byte)uVar5 &
                  (char)(((byte)((uint)iVar8 >> 0x18) ^ bVar1 | bVar1 ^ bVar2) ^ bVar2) >> 7;
          *pbVar6 = ~bVar1 & *pbVar6 | *pbVar4 & bVar1;
        } while (uVar10 != uVar11);
      }
      OPENSSL_cleanse(ptr,rsa_len);
      CRYPTO_free(ptr);
      ERR_put_error(4,0x71,0x9f,"rsa_pk1.c",0x12d);
      err_clear_last_constant_time(uVar5 & 1);
      uVar5 = uVar7 & uVar5 | ~uVar5;
    }
  }
  return uVar5;
}
