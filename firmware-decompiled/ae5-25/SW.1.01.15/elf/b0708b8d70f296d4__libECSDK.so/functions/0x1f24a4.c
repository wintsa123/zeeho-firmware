// 功能：实现 PKCS12_key_gen_uni：处理相关业务逻辑；调用 EVP_MD_CTX_init、EVP_MD_block_size、EVP_MD_size、CRYPTO_malloc、__aeabi_idiv，使用字符串 "p12_key.c"，并访问全局量 LAB_001f263a，根据条件分支处理。
// 名称：PKCS12_key_gen_uni
// 地址：0x1f24a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS12_key_gen_uni(uchar *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  size_t __n;
  size_t cnt;
  void *__s;
  uchar *md;
  uchar *s;
  uchar *d;
  BIGNUM *ret;
  BIGNUM *ret_00;
  int iVar1;
  BIGNUM *pBVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  size_t sVar7;
  size_t local_60;
  int local_48;
  EVP_MD_CTX EStack_40;

  EVP_MD_CTX_init(&EStack_40);
  __n = EVP_MD_block_size(md_type);
  cnt = EVP_MD_size(md_type);
  if ((int)cnt < 0) {
    iVar3 = 0;
  }
  else {
    __s = CRYPTO_malloc(__n,"p12_key.c",0x8d);
    md = CRYPTO_malloc(cnt,"p12_key.c",0x8e);
    s = CRYPTO_malloc(__n + 1,"p12_key.c",0x8f);
    iVar3 = __aeabi_idiv(__n + saltlen + -1,__n);
    sVar7 = __n * iVar3;
    if (passlen == 0) {
      local_48 = 0;
      local_60 = sVar7;
    }
    else {
      local_48 = __aeabi_idiv(__n + passlen + -1,__n);
      local_48 = __n * local_48;
      local_60 = local_48 + sVar7;
    }
    d = CRYPTO_malloc(local_60,"p12_key.c",0x96);
    ret = BN_new();
    ret_00 = BN_new();
    if (((md != (uchar *)0x0 && __s != (void *)0x0) && (d != (uchar *)0x0 && s != (uchar *)0x0)) &&
       (ret_00 != (BIGNUM *)0x0 && ret != (BIGNUM *)0x0)) {
      if (0 < (int)__n) {
        memset(__s,id & 0xff,__n);
      }
      if ((int)sVar7 < 1) {
        puVar6 = d;
      }
      else {
        puVar4 = d;
        do {
          __aeabi_idivmod((int)puVar4 - (int)d,saltlen);
          puVar6 = puVar4 + 1;
          *puVar4 = salt[extraout_r1];
          puVar4 = puVar6;
        } while (d + sVar7 != puVar6);
      }
      if (0 < local_48) {
        puVar4 = puVar6;
        do {
          __aeabi_idivmod((int)puVar4 - (int)puVar6,passlen);
          puVar5 = puVar4 + 1;
          *puVar4 = pass[extraout_r1_00];
          puVar4 = puVar5;
        } while (puVar5 != puVar6 + local_48);
      }
      while (((iVar3 = EVP_DigestInit_ex(&EStack_40,md_type,(ENGINE *)0x0), iVar3 != 0 &&
              (iVar3 = EVP_DigestUpdate(&EStack_40,__s,__n), iVar3 != 0)) &&
             ((iVar3 = EVP_DigestUpdate(&EStack_40,d,local_60), iVar3 != 0 &&
              (iVar3 = EVP_DigestFinal_ex(&EStack_40,md,(uint *)0x0), iVar3 != 0))))) {
        if (1 < iter) {
          iVar3 = 1;
          do {
            iVar3 = iVar3 + 1;
            iVar1 = EVP_DigestInit_ex(&EStack_40,md_type,(ENGINE *)0x0);
            if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(&EStack_40,md,cnt), iVar1 == 0)) ||
               (iVar1 = EVP_DigestFinal_ex(&EStack_40,md,(uint *)0x0), iVar1 == 0))
            goto LAB_001f263a;
          } while (iter != iVar3);
        }
        sVar7 = n;
        if ((int)cnt <= n) {
          sVar7 = cnt;
        }
        memcpy(out,md,sVar7);
        if (n <= (int)cnt) {
          iVar3 = 1;
          goto LAB_001f264e;
        }
        if (0 < (int)__n) {
          sVar7 = 0;
          puVar6 = s + -1;
          do {
            __aeabi_idivmod(sVar7,cnt);
            sVar7 = sVar7 + 1;
            puVar6 = puVar6 + 1;
            *puVar6 = md[extraout_r1_01];
          } while (__n != sVar7);
        }
        pBVar2 = BN_bin2bn(s,__n,ret_00);
        if ((pBVar2 == (BIGNUM *)0x0) || (iVar3 = BN_add_word(ret_00,1), iVar3 == 0)) break;
        if (0 < (int)local_60) {
          puVar6 = d;
          do {
            pBVar2 = BN_bin2bn(puVar6,__n,ret);
            if (((pBVar2 == (BIGNUM *)0x0) || (iVar3 = BN_add(ret,ret,ret_00), iVar3 == 0)) ||
               (iVar3 = BN_bn2bin(ret,s), iVar3 == 0)) goto LAB_001f263a;
            iVar1 = BN_num_bits(ret);
            iVar3 = iVar1 + 7;
            if (iVar1 + 7 < 0) {
              iVar3 = iVar1 + 0xe;
            }
            iVar3 = iVar3 >> 3;
            if ((int)__n < iVar3) {
              iVar3 = BN_bn2bin(ret,s);
              if (iVar3 == 0) goto LAB_001f263a;
              memcpy(puVar6,s + 1,__n);
            }
            else {
              if (iVar3 < (int)__n) {
                memset(puVar6,0,__n - iVar3);
                iVar3 = BN_bn2bin(ret,d + (int)(puVar6 + ((__n - (int)d) - iVar3)));
              }
              else {
                iVar3 = BN_bn2bin(ret,puVar6);
              }
              if (iVar3 == 0) goto LAB_001f263a;
            }
            puVar6 = puVar6 + __n;
          } while ((int)puVar6 - (int)d < (int)local_60);
        }
        n = n - cnt;
        out = out + cnt;
      }
    }
LAB_001f263a:
    iVar3 = 0;
    ERR_put_error(0x23,0x6f,0x41,"p12_key.c",0xda);
LAB_001f264e:
    CRYPTO_free(md);
    CRYPTO_free(s);
    CRYPTO_free(__s);
    CRYPTO_free(d);
    BN_free(ret);
    BN_free(ret_00);
    EVP_MD_CTX_cleanup(&EStack_40);
  }
  return iVar3;
}
