// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、OPENSSL_sk_new_null、OPENSSL_sk_num、ASN1_item_ex_i2d、BUF_MEM_grow，使用字符串 "crypto/x509/x_name.c"，并访问全局量 LAB_00162c6e，根据条件分支处理。
// 名称：FUN_00162c60
// 地址：0x162c60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_00162c60(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  ASN1_VALUE *local_28;
  uchar *local_24 [2];

  param_1 = (undefined4 *)*param_1;
  if (param_1[1] == 0) {
LAB_00162c6e:
    sVar3 = *(size_t *)param_1[2];
    if (param_2 != (int *)0x0) {
      memcpy((void *)*param_2,(void *)((size_t *)param_1[2])[1],sVar3);
      *param_2 = *param_2 + sVar3;
    }
    return sVar3;
  }
  local_28 = (ASN1_VALUE *)0x0;
  local_28 = (ASN1_VALUE *)OPENSSL_sk_new_null();
  if (local_28 != (ASN1_VALUE *)0x0) {
    iVar5 = -1;
    iVar4 = 0;
    iVar2 = 0;
    do {
      iVar1 = OPENSSL_sk_num(*param_1);
      if (iVar1 <= iVar2) {
        sVar3 = ASN1_item_ex_i2d(&local_28,(uchar **)0x0,(ASN1_ITEM *)&DAT_001d5624,-1,-1);
        iVar2 = BUF_MEM_grow((BUF_MEM *)param_1[2],sVar3);
        if (iVar2 != 0) {
          local_24[0] = *(uchar **)(param_1[2] + 4);
          ASN1_item_ex_i2d(&local_28,local_24,(ASN1_ITEM *)&DAT_001d5624,-1,-1);
          OPENSSL_sk_pop_free(local_28,&LAB_00162814_1);
          param_1[1] = 0;
          if ((int)sVar3 < 0) {
            return sVar3;
          }
          CRYPTO_free((void *)param_1[3]);
          param_1[3] = 0;
          iVar2 = OPENSSL_sk_num(*param_1);
          if (iVar2 == 0) {
            param_1[4] = 0;
          }
          else {
            sVar3 = FUN_00162934(param_1);
            if ((int)sVar3 < 0) {
              return sVar3;
            }
          }
          goto LAB_00162c6e;
        }
        break;
      }
      iVar1 = OPENSSL_sk_value(*param_1,iVar2);
      if (*(int *)(iVar1 + 8) != iVar5) {
        iVar4 = OPENSSL_sk_new_null();
        if (iVar4 == 0) break;
        iVar5 = OPENSSL_sk_push(local_28,iVar4);
        if (iVar5 == 0) {
          OPENSSL_sk_free(iVar4);
          break;
        }
        iVar5 = *(int *)(iVar1 + 8);
      }
      iVar1 = OPENSSL_sk_push(iVar4,iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  OPENSSL_sk_pop_free(local_28,&LAB_00162814_1);
  ERR_put_error(0xd,0xcb,0x41,"crypto/x509/x_name.c",0x114);
  return 0xffffffff;
}
