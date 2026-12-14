// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00023f2c、FUN_00023e74、FUN_00023b94、FUN_000528cc、FUN_0002c554，使用字符串 "ssl/statem/extensions_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041958
// 地址：0x41958
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00041958(int param_1,undefined4 param_2)

{
  int iVar1;
  EVP_PKEY *pkey;
  undefined4 uVar2;
  int iVar3;
  void *local_1c;

  iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 0x358);
  if (*(int *)(param_1 + 0x44c) == 1) {
    if (iVar3 != 0) {
      return (bool)2;
    }
    iVar3 = FUN_00023f2c(param_2,0x33,2);
    if ((((iVar3 != 0) && (iVar3 = FUN_00023e74(param_2,2), iVar3 != 0)) &&
        (iVar3 = FUN_00023f2c(param_2,*(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x356),2),
        iVar3 != 0)) && (iVar3 = FUN_00023b94(param_2), iVar3 != 0)) {
      return true;
    }
    uVar2 = 0x694;
  }
  else if (iVar3 == 0) {
    if ((*(int *)(param_1 + 0x8c) != 0) && (iVar3 = FUN_000528cc(param_1,0,0), iVar3 != 0)) {
      return (bool)2;
    }
    uVar2 = 0x6a0;
  }
  else {
    iVar1 = FUN_00023f2c(param_2,0x33,2);
    if (((iVar1 != 0) && (iVar1 = FUN_00023e74(param_2,2), iVar1 != 0)) &&
       (iVar1 = FUN_00023f2c(param_2,*(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x356),2),
       iVar1 != 0)) {
      pkey = (EVP_PKEY *)FUN_0002c554(iVar3);
      if (pkey == (EVP_PKEY *)0x0) {
        FUN_00042048(param_1,0x50,0x1c8,0x41,"ssl/statem/extensions_srvr.c",0x6b1);
        return false;
      }
      iVar1 = EVP_PKEY_get1_tls_encodedpoint(pkey,&local_1c);
      if (iVar1 == 0) {
        FUN_00042048(param_1,0x50,0x1c8,0x10,"ssl/statem/extensions_srvr.c",0x6b9);
        EVP_PKEY_free(pkey);
        return false;
      }
      iVar1 = FUN_00023fdc(param_2,local_1c,iVar1,2);
      if ((iVar1 == 0) || (iVar1 = FUN_00023b94(param_2), iVar1 == 0)) {
        FUN_00042048(param_1,0x50,0x1c8,0x44,"ssl/statem/extensions_srvr.c",0x6c1);
        EVP_PKEY_free(pkey);
        CRYPTO_free(local_1c);
        return false;
      }
      CRYPTO_free(local_1c);
      *(EVP_PKEY **)(*(int *)(param_1 + 0x7c) + 0x214) = pkey;
      iVar3 = FUN_0002c738(param_1,pkey,iVar3,1);
      return iVar3 != 0;
    }
    uVar2 = 0x6aa;
  }
  FUN_00042048(param_1,0x50,0x1c8,0x44,"ssl/statem/extensions_srvr.c",uVar2);
  return false;
}
