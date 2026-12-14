// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_size、FUN_001714bc、HMAC_CTX_new、HMAC_Init_ex、HMAC_Update，操作全局量 LAB_00113bc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00113acc
// 地址：0x113acc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00113acc(EVP_MD *param_1,void *param_2,int param_3,uchar *param_4,size_t param_5,int param_6
                ,uint param_7)

{
  size_t len;
  HMAC_CTX *ctx;
  int iVar1;
  void *__dest;
  size_t __n;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_7c;
  uint local_78;
  uchar local_69;
  uchar auStack_68 [68];

  len = EVP_MD_size(param_1);
  uVar4 = FUN_001714bc(param_7,len);
  local_78 = (uint)uVar4;
  if ((int)((ulonglong)uVar4 >> 0x20) != 0) {
    local_78 = local_78 + 1;
  }
  if ((0xff < local_78 || param_6 == 0) ||
     (ctx = (HMAC_CTX *)HMAC_CTX_new(), ctx == (HMAC_CTX *)0x0)) {
    return 0;
  }
  iVar1 = HMAC_Init_ex(ctx,param_2,param_3,param_1,(ENGINE *)0x0);
  if (iVar1 == 0) {
    param_6 = 0;
  }
  else if (local_78 != 0) {
    local_69 = '\x01';
    local_7c = 1;
    uVar2 = 0;
    while( true ) {
      uVar3 = len + uVar2;
      iVar1 = HMAC_Update(ctx,param_4,param_5);
      if (((iVar1 == 0) || (iVar1 = HMAC_Update(ctx,&local_69,1), iVar1 == 0)) ||
         (iVar1 = HMAC_Final(ctx,auStack_68,(uint *)0x0), iVar1 == 0)) break;
      __n = len;
      if (param_7 < uVar3) {
        __n = param_7 - uVar2;
      }
      __dest = (void *)(param_6 + uVar2);
      uVar2 = uVar3;
      if (param_7 < uVar3) {
        uVar2 = param_7;
      }
      local_7c = local_7c + 1;
      memcpy(__dest,auStack_68,__n);
      if (local_78 < local_7c) goto LAB_00113bc8;
      local_69 = (uchar)local_7c;
      iVar1 = HMAC_Init_ex(ctx,(void *)0x0,0,(EVP_MD *)0x0,(ENGINE *)0x0);
      if ((iVar1 == 0) || (iVar1 = HMAC_Update(ctx,auStack_68,len), iVar1 == 0)) break;
    }
    param_6 = 0;
  }
LAB_00113bc8:
  OPENSSL_cleanse(auStack_68,0x40);
  HMAC_CTX_free(ctx);
  return param_6;
}
