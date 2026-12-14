// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00051cc0、OPENSSL_sk_num、X509_get_pubkey、EVP_PKEY_missing_parameters、EVP_PKEY_copy_parameters，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_0003832c，根据条件分支处理。
// 名称：FUN_00038210
// 地址：0x38210
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00038210(int param_1,int param_2,X509 *param_3,EVP_PKEY *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  RSA *r;
  EVP_PKEY *pkey;
  undefined4 uVar3;
  int *local_38;
  int local_2c [2];

  if (param_1 == 0) {
    local_38 = *(int **)(param_2 + 0xbc);
  }
  else {
    local_38 = *(int **)(param_1 + 0x404);
  }
  iVar1 = FUN_00051cc0(param_1,param_2,param_3,0,1);
  if (iVar1 == 1) {
    iVar2 = 0;
    do {
      iVar1 = OPENSSL_sk_num(param_5);
      if (iVar1 <= iVar2) {
        pkey = X509_get_pubkey(param_3);
        if (pkey == (EVP_PKEY *)0x0) {
          uVar3 = 0;
          goto LAB_0003832c;
        }
        if (param_4 == (EVP_PKEY *)0x0) {
          param_4 = pkey;
        }
        else {
          iVar1 = EVP_PKEY_missing_parameters(param_4);
          if (iVar1 == 0) {
            iVar1 = EVP_PKEY_missing_parameters(pkey);
            if (iVar1 != 0) {
              EVP_PKEY_copy_parameters(pkey,param_4);
            }
          }
          else {
            iVar1 = EVP_PKEY_missing_parameters(pkey);
            if (iVar1 != 0) {
              uVar3 = 0;
              ERR_put_error(0x14,0x26d,0x122,"ssl/ssl_rsa.c",0x432);
              goto LAB_0003832c;
            }
            EVP_PKEY_copy_parameters(param_4,pkey);
          }
          iVar1 = EVP_PKEY_id(param_4);
          if (iVar1 == 6) {
            r = (RSA *)EVP_PKEY_get0_RSA(param_4);
            iVar1 = RSA_flags(r);
            if (iVar1 << 0x1f < 0) goto LAB_000382ca;
          }
          iVar1 = EVP_PKEY_cmp(pkey,param_4);
          if (iVar1 != 1) {
            uVar3 = 0;
            ERR_put_error(0x14,0x26d,0x120,"ssl/ssl_rsa.c",0x446);
            goto LAB_0003832c;
          }
        }
LAB_000382ca:
        iVar1 = FUN_0002f074(pkey,local_2c);
        if (iVar1 == 0) {
          ERR_put_error(0x14,0x26d,0xf7,"ssl/ssl_rsa.c",1099);
          uVar3 = 0;
        }
        else if ((param_6 == 0) &&
                (((local_38[local_2c[0] * 5 + 5] != 0 || (local_38[local_2c[0] * 5 + 6] != 0)) ||
                 (local_38[local_2c[0] * 5 + 7] != 0)))) {
          uVar3 = 0;
          ERR_put_error(0x14,0x26d,0x121,"ssl/ssl_rsa.c",0x453);
        }
        else {
          iVar1 = 0;
          if ((param_5 == 0) || (iVar1 = X509_chain_up_ref(param_5), iVar1 != 0)) {
            OPENSSL_sk_pop_free(local_38[local_2c[0] * 5 + 7],X509_free);
            local_38[local_2c[0] * 5 + 7] = iVar1;
            X509_free((X509 *)local_38[local_2c[0] * 5 + 5]);
            X509_up_ref(param_3);
            local_38[local_2c[0] * 5 + 5] = (int)param_3;
            EVP_PKEY_free((EVP_PKEY *)local_38[local_2c[0] * 5 + 6]);
            EVP_PKEY_up_ref(param_4);
            local_38[local_2c[0] * 5 + 6] = (int)param_4;
            *local_38 = (int)(local_38 + local_2c[0] * 5 + 5);
            uVar3 = 1;
          }
          else {
            ERR_put_error(0x14,0x26d,0x41,"ssl/ssl_rsa.c",0x45a);
            uVar3 = 0;
          }
        }
        goto LAB_0003832c;
      }
      uVar3 = OPENSSL_sk_value(param_5,iVar2);
      iVar1 = FUN_00051cc0(param_1,param_2,uVar3,0,0);
      iVar2 = iVar2 + 1;
    } while (iVar1 == 1);
    iVar2 = 0x423;
  }
  else {
    iVar2 = 0x41d;
  }
  uVar3 = 0;
  ERR_put_error(0x14,0x26d,iVar1,"ssl/ssl_rsa.c",iVar2);
  pkey = (EVP_PKEY *)0x0;
LAB_0003832c:
  EVP_PKEY_free(pkey);
  return uVar3;
}
