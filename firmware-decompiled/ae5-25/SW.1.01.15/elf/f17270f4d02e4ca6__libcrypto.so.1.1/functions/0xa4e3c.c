// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000a48ac、ERR_put_error、memcmp、EVP_MD_CTX_new、EVP_sha256，使用字符串 "crypto/ct/ct_vfy.c"，并访问全局量 LAB_000a4eaa，根据条件分支处理。
// 名称：FUN_000a4e3c
// 地址：0xa4e3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000a4e3c(int *param_1,int *param_2)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  size_t cnt;
  void *d;
  bool bVar2;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  ushort local_2c;
  ushort local_2a;

  iVar1 = FUN_000a48ac(param_2);
  if ((((iVar1 == 0) || (*param_1 == 0)) || (param_2[0xd] == -1)) ||
     ((param_2[0xd] == 1 && (param_1[3] == 0)))) {
    ERR_put_error(0x32,0x80,0x6a,"crypto/ct/ct_vfy.c",0x68);
    return 0;
  }
  if (*param_2 != 0) {
    ERR_put_error(0x32,0x80,0x73,"crypto/ct/ct_vfy.c",0x6c);
    return 0;
  }
  if ((param_2[4] != param_1[2]) ||
     (iVar1 = memcmp((void *)param_2[3],(void *)param_1[1],param_2[4]), iVar1 != 0)) {
    ERR_put_error(0x32,0x80,0x72,"crypto/ct/ct_vfy.c",0x71);
    return 0;
  }
  bVar2 = (uint)param_2[7] <= (uint)param_1[0xb];
  if (param_1[0xb] == param_2[7]) {
    bVar2 = (uint)param_2[6] <= (uint)param_1[10];
  }
  if (!bVar2) {
    ERR_put_error(0x32,0x80,0x74,"crypto/ct/ct_vfy.c",0x75);
    return 0;
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    type = EVP_sha256();
    iVar1 = EVP_DigestVerifyInit(ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,(EVP_PKEY *)*param_1);
    if (iVar1 != 0) {
      if ((param_2[0xd] != -1) && ((param_2[0xd] != 1 || (param_1[3] != 0)))) {
        iVar1 = param_2[7];
        local_30 = (undefined1)((uint)iVar1 >> 8);
        local_32 = (undefined1)((uint)iVar1 >> 0x18);
        local_31 = (undefined1)((uint)iVar1 >> 0x10);
        local_2c = *(ushort *)(param_2 + 6) << 8 | *(ushort *)(param_2 + 6) >> 8;
        local_2d = (undefined1)((uint)param_2[6] >> 0x10);
        local_2f = (undefined1)iVar1;
        local_2e = (undefined1)((uint)param_2[6] >> 0x18);
        local_34 = (ushort)(byte)*param_2;
        local_2a = *(ushort *)(param_2 + 0xd) << 8 | *(ushort *)(param_2 + 0xd) >> 8;
        iVar1 = EVP_DigestUpdate(ctx,&local_34,0xc);
        if (iVar1 != 0) {
          if (param_2[0xd] == 0) {
            d = (void *)param_1[5];
            cnt = param_1[6];
          }
          else {
            iVar1 = EVP_DigestUpdate(ctx,(void *)param_1[3],param_1[4]);
            if (iVar1 == 0) goto LAB_000a4eaa;
            d = (void *)param_1[7];
            cnt = param_1[8];
          }
          if (d != (void *)0x0) {
            local_32 = (undefined1)cnt;
            local_34 = CONCAT11((char)(cnt >> 8),(char)(cnt >> 0x10));
            iVar1 = EVP_DigestUpdate(ctx,&local_34,3);
            if ((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(ctx,d,cnt), iVar1 != 0)) {
              local_34 = *(ushort *)(param_2 + 9) << 8 | *(ushort *)(param_2 + 9) >> 8;
              iVar1 = EVP_DigestUpdate(ctx,&local_34,2);
              if ((iVar1 != 0) &&
                 ((param_2[9] == 0 ||
                  (iVar1 = EVP_DigestUpdate(ctx,(void *)param_2[8],param_2[9]), iVar1 != 0)))) {
                iVar1 = EVP_DigestVerifyFinal(ctx,(uchar *)param_2[0xb],param_2[0xc]);
                if (iVar1 == 0) {
                  ERR_put_error(0x32,0x80,0x6b,"crypto/ct/ct_vfy.c",0x87);
                }
                goto LAB_000a4eac;
              }
            }
          }
        }
      }
    }
  }
LAB_000a4eaa:
  iVar1 = 0;
LAB_000a4eac:
  EVP_MD_CTX_free(ctx);
  return iVar1;
}
