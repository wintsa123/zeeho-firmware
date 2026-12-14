// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA_size、ERR_put_error、CRYPTO_malloc、RSA_public_decrypt、memcmp，使用字符串 "crypto/rsa/rsa_sign.c"，并访问全局量 LAB_0013d8f8，根据条件分支处理。
// 名称：FUN_0013d75c
// 地址：0x13d75c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0013d75c(int param_1,uchar *param_2,uint param_3,undefined4 *param_4,size_t *param_5,
            uchar *param_6,int param_7,RSA *param_8)

{
  int iVar1;
  uchar *to;
  uint __n;
  char *name;
  EVP_MD *md;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uchar *puVar5;
  uchar *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_30;
  void *local_2c [2];

  local_30 = 0;
  local_2c[0] = (void *)0x0;
  iVar1 = RSA_size(param_8);
  if (iVar1 != param_7) {
    ERR_put_error(4,0x91,0x77,"crypto/rsa/rsa_sign.c",0x84);
    return (undefined4 *)0x0;
  }
  to = CRYPTO_malloc(iVar1,"crypto/rsa/rsa_sign.c",0x89);
  if (to == (uchar *)0x0) {
    iVar1 = 0x41;
    iVar10 = 0x8b;
LAB_0013d8f8:
    ERR_put_error(4,0x91,iVar1,"crypto/rsa/rsa_sign.c",iVar10);
    pvVar7 = local_2c[0];
    puVar8 = (undefined4 *)0x0;
    __n = local_30;
    goto LAB_0013d868;
  }
  __n = RSA_public_decrypt(param_7,param_6,to,param_8,1);
  puVar8 = (undefined4 *)0x0;
  if (0 < (int)__n) {
    pvVar7 = local_2c[0];
    puVar8 = param_4;
    if (param_1 == 0x72) {
      if (__n == 0x24) {
        if (param_4 != (undefined4 *)0x0) {
          puVar5 = to;
          do {
            puVar6 = puVar5 + 0x10;
            uVar9 = *(undefined4 *)(puVar5 + 4);
            puVar3 = param_4 + 4;
            uVar2 = *(undefined4 *)(puVar5 + 8);
            uVar4 = *(undefined4 *)(puVar5 + 0xc);
            *param_4 = *(undefined4 *)puVar5;
            param_4[1] = uVar9;
            param_4[2] = uVar2;
            param_4[3] = uVar4;
            param_4 = puVar3;
            puVar5 = puVar6;
          } while (puVar6 != to + 0x20);
          puVar8 = (undefined4 *)0x1;
          *puVar3 = *(undefined4 *)puVar6;
          *param_5 = 0x24;
          __n = local_30;
          goto LAB_0013d868;
        }
        if (param_3 == 0x24) {
          iVar1 = memcmp(to,param_2,0x24);
          if (iVar1 == 0) goto LAB_0013d95a;
          iVar1 = 0xa9;
          iVar10 = 0x68;
        }
        else {
          iVar1 = 0xa4;
          iVar10 = 0x83;
        }
        ERR_put_error(4,0x91,iVar10,"crypto/rsa/rsa_sign.c",iVar1);
      }
      else {
        iVar1 = 0x68;
        iVar10 = 0x9b;
LAB_0013d85c:
        ERR_put_error(4,0x91,iVar1,"crypto/rsa/rsa_sign.c",iVar10);
        puVar8 = (undefined4 *)0x0;
      }
    }
    else {
      if (((param_1 == 0x5f && __n == 0x12) && (*to == '\x04')) && (to[1] == '\x10')) {
        if (param_4 != (undefined4 *)0x0) {
          uVar9 = *(undefined4 *)(to + 6);
          uVar2 = *(undefined4 *)(to + 10);
          uVar4 = *(undefined4 *)(to + 0xe);
          *param_4 = *(undefined4 *)(to + 2);
          param_4[1] = uVar9;
          param_4[3] = uVar4;
          param_4[2] = uVar2;
          *param_5 = 0x10;
          puVar8 = (undefined4 *)0x1;
          __n = local_30;
          goto LAB_0013d868;
        }
        if (param_3 != 0x10) {
          ERR_put_error(4,0x91,0x83,"crypto/rsa/rsa_sign.c",0xb8);
          pvVar7 = local_2c[0];
          __n = local_30;
          goto LAB_0013d868;
        }
        iVar1 = memcmp(param_2,to + 2,0x10);
        if (iVar1 == 0) {
LAB_0013d95a:
          pvVar7 = local_2c[0];
          puVar8 = (undefined4 *)0x1;
          __n = local_30;
          goto LAB_0013d868;
        }
        iVar10 = 0xbd;
        iVar1 = 0x68;
        goto LAB_0013d8f8;
      }
      if (param_4 == (undefined4 *)0x0) {
LAB_0013d80a:
        iVar1 = FUN_0013d5e8(local_2c,&local_30,param_1,param_2,param_3);
        pvVar7 = local_2c[0];
        puVar8 = (undefined4 *)0x0;
        if (iVar1 == 0) goto LAB_0013d864;
        if ((local_30 == __n) && (iVar1 = memcmp(local_2c[0],to,__n), iVar1 == 0)) {
          puVar8 = (undefined4 *)0x1;
          if (param_4 != (undefined4 *)0x0) {
            memcpy(param_4,param_2,param_3);
            *param_5 = param_3;
            puVar8 = (undefined4 *)0x1;
          }
          goto LAB_0013d868;
        }
        iVar10 = 0xdc;
        iVar1 = 0x68;
      }
      else {
        name = OBJ_nid2sn(param_1);
        md = EVP_get_digestbyname(name);
        if (md == (EVP_MD *)0x0) {
          iVar10 = 0xca;
          iVar1 = 0x75;
          goto LAB_0013d85c;
        }
        param_3 = EVP_MD_size(md);
        if (param_3 <= __n) {
          param_2 = to + (__n - param_3);
          goto LAB_0013d80a;
        }
        iVar10 = 0xd0;
        iVar1 = 0x8f;
      }
      ERR_put_error(4,0x91,iVar1,"crypto/rsa/rsa_sign.c",iVar10);
      puVar8 = (undefined4 *)0x0;
    }
  }
LAB_0013d864:
  pvVar7 = local_2c[0];
  __n = local_30;
LAB_0013d868:
  CRYPTO_clear_free(pvVar7,__n,"crypto/rsa/rsa_sign.c",0xea);
  CRYPTO_clear_free(to,param_7,"crypto/rsa/rsa_sign.c",0xeb);
  return puVar8;
}
