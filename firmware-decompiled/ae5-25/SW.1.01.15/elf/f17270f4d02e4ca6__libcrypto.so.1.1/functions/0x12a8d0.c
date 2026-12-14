// 功能：实现 PKCS12_key_gen_uni：处理相关业务逻辑；调用 EVP_MD_CTX_new、EVP_MD_block_size、EVP_MD_size、CRYPTO_malloc、FUN_001714d8，使用字符串 "crypto/pkcs12/p12_key.c"，并访问全局量 LAB_0012a90c，根据条件分支处理。
// 名称：PKCS12_key_gen_uni
// 地址：0x12a8d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_key_gen_uni(uchar *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  EVP_MD_CTX *ctx;
  size_t cnt;
  size_t cnt_00;
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  size_t __n;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uchar *md;
  int iVar6;
  byte *d;
  size_t sVar7;
  uchar *puVar8;
  void *local_4c;
  void *local_48;
  size_t local_3c;
  int local_38;

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    cnt = EVP_MD_block_size(md_type);
    cnt_00 = EVP_MD_size(md_type);
    if (0 < (int)cnt && -1 < (int)cnt_00) {
      local_4c = CRYPTO_malloc(cnt,"crypto/pkcs12/p12_key.c",0x6a);
      md = CRYPTO_malloc(cnt_00,"crypto/pkcs12/p12_key.c",0x6b);
      local_48 = CRYPTO_malloc(cnt + 1,"crypto/pkcs12/p12_key.c",0x6c);
      iVar6 = FUN_001714d8(cnt + saltlen + -1,cnt);
      sVar7 = cnt * iVar6;
      if (passlen == 0) {
        local_38 = 0;
        local_3c = sVar7;
      }
      else {
        local_38 = FUN_001714d8(cnt + passlen + -1,cnt);
        local_38 = cnt * local_38;
        local_3c = local_38 + sVar7;
      }
      d = CRYPTO_malloc(local_3c,"crypto/pkcs12/p12_key.c",0x73);
      if ((md != (uchar *)0x0 && local_4c != (void *)0x0) &&
         (local_48 != (void *)0x0 && d != (byte *)0x0)) {
        __n = cnt;
        if ((int)cnt < 1) {
          __n = 1;
        }
        memset(local_4c,id & 0xff,__n);
        if ((int)sVar7 < 1) {
          pbVar3 = d;
        }
        else {
          iVar6 = 0;
          pbVar3 = d;
          do {
            FUN_0017176c(iVar6,saltlen);
            iVar6 = iVar6 + 1;
            pbVar4 = pbVar3 + 1;
            *pbVar3 = salt[extraout_r1];
            pbVar3 = pbVar4;
          } while (pbVar4 != d + sVar7);
          pbVar3 = d + sVar7;
        }
        if (0 < local_38) {
          iVar6 = 0;
          pbVar4 = pbVar3;
          do {
            FUN_0017176c(iVar6,passlen);
            iVar6 = iVar6 + 1;
            pbVar5 = pbVar4 + 1;
            *pbVar4 = pass[extraout_r1_00];
            pbVar4 = pbVar5;
          } while (pbVar5 != pbVar3 + local_38);
        }
        while ((((iVar6 = EVP_DigestInit_ex(ctx,md_type,(ENGINE *)0x0), iVar6 != 0 &&
                 (iVar6 = EVP_DigestUpdate(ctx,local_4c,cnt), iVar6 != 0)) &&
                (iVar6 = EVP_DigestUpdate(ctx,d,local_3c), iVar6 != 0)) &&
               (iVar6 = EVP_DigestFinal_ex(ctx,md,(uint *)0x0), iVar6 != 0))) {
          if (1 < iter) {
            iVar6 = 1;
            do {
              iVar6 = iVar6 + 1;
              iVar1 = EVP_DigestInit_ex(ctx,md_type,(ENGINE *)0x0);
              if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,md,cnt_00), iVar1 == 0)) ||
                 (iVar1 = EVP_DigestFinal_ex(ctx,md,(uint *)0x0), iVar1 == 0)) goto LAB_0012a90c;
            } while (iter != iVar6);
          }
          sVar7 = n;
          if ((int)cnt_00 <= n) {
            sVar7 = cnt_00;
          }
          memcpy(out,md,sVar7);
          if (n <= (int)cnt_00) {
            iVar6 = 1;
            goto LAB_0012a920;
          }
          n = n - cnt_00;
          iVar6 = 0;
          out = out + cnt_00;
          puVar8 = (uchar *)((int)local_48 + -1);
          do {
            FUN_0017176c(iVar6,cnt_00);
            iVar6 = iVar6 + 1;
            puVar8 = puVar8 + 1;
            *puVar8 = md[extraout_r1_01];
          } while (iVar6 < (int)cnt);
          if (0 < (int)local_3c) {
            iVar6 = 0;
            pbVar3 = d;
            do {
              uVar2 = 1;
              pbVar5 = (byte *)((int)local_48 + cnt);
              pbVar4 = pbVar3 + cnt;
              do {
                pbVar4 = pbVar4 + -1;
                pbVar5 = pbVar5 + -1;
                uVar2 = uVar2 + (uint)*pbVar4 + (uint)*pbVar5;
                *pbVar4 = (byte)uVar2;
                uVar2 = uVar2 >> 8;
              } while (pbVar4 != pbVar3);
              iVar6 = iVar6 + cnt;
              pbVar3 = pbVar3 + cnt;
            } while (iVar6 < (int)local_3c);
          }
        }
      }
      goto LAB_0012a90c;
    }
  }
  md = (uchar *)0x0;
  local_4c = (void *)0x0;
  local_48 = (void *)0x0;
  d = (byte *)0x0;
LAB_0012a90c:
  iVar6 = 0;
  ERR_put_error(0x23,0x6f,0x41,"crypto/pkcs12/p12_key.c",0xa5);
LAB_0012a920:
  CRYPTO_free(md);
  CRYPTO_free(local_48);
  CRYPTO_free(local_4c);
  CRYPTO_free(d);
  EVP_MD_CTX_free(ctx);
  return iVar6;
}
