// 功能：实现 int_rsa_verify：检查条件或比较数据并返回判断结果；调用 RSA_size、ERR_put_error、RSA_public_decrypt、CRYPTO_malloc、d2i_X509_SIG，使用字符串 "rsa_sign.c"，并访问全局量 LAB_00205380，根据条件分支处理。
// 名称：int_rsa_verify
// 地址：0x205314
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1
int_rsa_verify(int param_1,void *param_2,size_t param_3,uchar *param_4,int *param_5,uchar *param_6,
              size_t param_7,RSA *param_8)

{
  uchar *ptr;
  size_t len;
  uchar *to;
  size_t __n;
  X509_SIG *a;
  undefined4 uVar1;
  size_t len_00;
  char *name;
  EVP_MD *md;
  int iVar2;
  X509_ALGOR *pXVar3;
  ASN1_OCTET_STRING *pAVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uchar *local_30;
  uchar *local_2c [2];

  len = RSA_size(param_8);
  if (len != param_7) {
    ERR_put_error(4,0x91,0x77,"rsa_sign.c",0xba);
    return 0;
  }
  if (param_4 != (uchar *)0x0 && param_1 == 0x72) {
    iVar2 = RSA_public_decrypt(len,param_6,param_4,param_8,1);
    if (iVar2 < 1) {
      return 0;
    }
    *param_5 = iVar2;
    return 1;
  }
  to = CRYPTO_malloc(len,"rsa_sign.c",199);
  if (to == (uchar *)0x0) {
    ERR_put_error(4,0x91,0x41,"rsa_sign.c",0xc9);
    return 0;
  }
  if (param_3 != 0x24 && param_1 == 0x72) {
    ERR_put_error(4,0x91,0x83,"rsa_sign.c",0xcd);
    uVar5 = 0;
    goto LAB_00205380;
  }
  uVar5 = 1;
  __n = RSA_public_decrypt(len,param_6,to,param_8,1);
  if (0 < (int)__n) {
    if (param_1 == 0x5f && __n == 0x12) {
      if ((*to != '\x04') || (to[1] != '\x10')) {
LAB_002053f8:
        local_30 = to;
        a = d2i_X509_SIG((X509_SIG **)0x0,&local_30,__n);
        if (a == (X509_SIG *)0x0) goto LAB_0020545c;
        if (local_30 == to + __n) {
          local_2c[0] = (uchar *)0x0;
          len_00 = i2d_X509_SIG(a,local_2c);
          ptr = local_2c[0];
          if ((int)len_00 < 1) goto LAB_00205418;
          if (__n != len_00) {
            OPENSSL_cleanse(local_2c[0],len_00);
            CRYPTO_free(local_2c[0]);
            goto LAB_00205418;
          }
          iVar2 = memcmp(to,local_2c[0],__n);
          OPENSSL_cleanse(ptr,__n);
          CRYPTO_free(local_2c[0]);
          if (iVar2 != 0) goto LAB_00205418;
          pXVar3 = a->algor;
          if (pXVar3->parameter != (ASN1_TYPE *)0x0) {
            iVar2 = ASN1_TYPE_get(pXVar3->parameter);
            if (iVar2 == 5) {
              pXVar3 = a->algor;
              goto LAB_0020550c;
            }
            iVar2 = 0xfb;
            goto LAB_0020541e;
          }
LAB_0020550c:
          iVar2 = OBJ_obj2nid(pXVar3->algorithm);
          if (param_1 != iVar2) {
            ERR_put_error(4,0x91,100,"rsa_sign.c",0x107);
            goto LAB_0020542a;
          }
          uVar5 = 0;
          if (param_4 == (uchar *)0x0) {
            if ((param_3 == a->digest->length) &&
               (iVar2 = memcmp(param_2,a->digest->data,param_3), iVar2 == 0)) {
              uVar5 = 1;
            }
            else {
              ERR_put_error(4,0x91,0x68,"rsa_sign.c",0x116);
            }
          }
          else {
            name = OBJ_nid2sn(iVar2);
            md = EVP_get_digestbyname(name);
            if (md == (EVP_MD *)0x0) {
              pAVar4 = a->digest;
            }
            else {
              iVar2 = EVP_MD_size(md);
              pAVar4 = a->digest;
              if (iVar2 != pAVar4->length) {
                ERR_put_error(4,0x91,0x8f,"rsa_sign.c",0x10e);
                goto LAB_0020542c;
              }
            }
            uVar5 = 1;
            memcpy(param_4,pAVar4->data,pAVar4->length);
            *param_5 = a->digest->length;
          }
        }
        else {
LAB_00205418:
          iVar2 = 0xf1;
LAB_0020541e:
          ERR_put_error(4,0x91,0x68,"rsa_sign.c",iVar2);
LAB_0020542a:
          uVar5 = 0;
        }
LAB_0020542c:
        X509_SIG_free(a);
        goto LAB_00205380;
      }
      if (param_4 != (uchar *)0x0) {
        uVar7 = *(undefined4 *)(to + 2);
        uVar6 = *(undefined4 *)(to + 6);
        uVar1 = *(undefined4 *)(to + 10);
        *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(to + 0xe);
        *(undefined4 *)param_4 = uVar7;
        *(undefined4 *)(param_4 + 4) = uVar6;
        *(undefined4 *)(param_4 + 8) = uVar1;
        *param_5 = 0x10;
        goto LAB_00205380;
      }
      uVar5 = 1;
      iVar2 = memcmp(param_2,to + 2,0x10);
      if (iVar2 == 0) goto LAB_00205380;
      iVar2 = 0xde;
    }
    else {
      if (param_1 != 0x72) goto LAB_002053f8;
      if ((__n == 0x24) && (iVar2 = memcmp(to,param_2,0x24), iVar2 == 0)) goto LAB_00205380;
      iVar2 = 0xe5;
    }
    ERR_put_error(4,0x91,0x68,"rsa_sign.c",iVar2);
  }
LAB_0020545c:
  uVar5 = 0;
LAB_00205380:
  OPENSSL_cleanse(to,len);
  CRYPTO_free(to);
  return uVar5;
}
