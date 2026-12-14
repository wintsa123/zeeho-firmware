// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000a5114、ERR_put_error、ERR_add_error_data、strchr、CRYPTO_THREAD_run_once，使用字符串 "crypto/store/store_register.c"，并访问全局量 LAB_00150a44，根据条件分支处理。
// 名称：FUN_0015098c
// 地址：0x15098c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0015098c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  byte *pbVar5;

  pbVar5 = (byte *)*param_1;
  iVar2 = FUN_000a5114(*pbVar5,3);
  if (iVar2 == 0) {
    if (*pbVar5 != 0) {
LAB_00150a44:
      ERR_put_error(0x2c,0x75,0x6a,"crypto/store/store_register.c",0xa4);
      ERR_add_error_data(2,"scheme=",*param_1);
      return false;
    }
  }
  else {
    bVar1 = *pbVar5;
    while (bVar1 != 0) {
      iVar2 = FUN_000a5114(bVar1,3);
      if ((iVar2 == 0) && (iVar2 = FUN_000a5114(*pbVar5,4), iVar2 == 0)) {
        bVar1 = *pbVar5;
        pcVar3 = strchr("+-.",(uint)bVar1);
        if (pcVar3 == (char *)0x0) {
          if (bVar1 != 0) goto LAB_00150a44;
          break;
        }
      }
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
  }
  if ((((param_1[2] == 0) || (param_1[6] == 0)) || (param_1[7] == 0)) ||
     ((param_1[8] == 0 || (param_1[9] == 0)))) {
    ERR_put_error(0x2c,0x75,0x74,"crypto/store/store_register.c",0xad);
    return false;
  }
  iVar2 = CRYPTO_THREAD_run_once(&DAT_001de340,&LAB_001508c0_1);
  if ((iVar2 == 0) || (DAT_001de33c == 0)) {
    ERR_put_error(0x2c,0x75,0x41,"crypto/store/store_register.c",0xb3);
    return false;
  }
  CRYPTO_THREAD_write_lock(DAT_001de338);
  if (DAT_001de344 == 0) {
    DAT_001de344 = OPENSSL_LH_new(&LAB_001508b8_1,&DAT_001508b1);
    bVar4 = false;
    if (DAT_001de344 == 0) goto LAB_00150a7e;
  }
  bVar4 = true;
  iVar2 = OPENSSL_LH_insert(DAT_001de344,param_1);
  if (iVar2 == 0) {
    iVar2 = OPENSSL_LH_error(DAT_001de344);
    bVar4 = iVar2 == 0;
  }
LAB_00150a7e:
  CRYPTO_THREAD_unlock(DAT_001de338);
  return bVar4;
}
