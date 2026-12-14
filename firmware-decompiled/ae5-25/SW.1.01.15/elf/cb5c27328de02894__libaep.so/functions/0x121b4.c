// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、FUN_000116c8、CRYPTO_lock、ERR_get_next_error_library、ERR_put_error，使用字符串 "e_aep.c"，并访问全局量 DAT_0001b588，根据条件分支处理。
// 名称：FUN_000121b4
// 地址：0x121b4
// 组件：libaep.so
// 反编译器：Ghidra 12.2

int FUN_000121b4(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
                BN_CTX *param_6)

{
  int iVar1;
  int iVar2;
  int local_24;

  iVar1 = BN_num_bits(param_5);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_24);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0001b588)(local_24,param_3,param_4,param_5,param_2,0);
      if (iVar1 == 0) {
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
            (&DAT_0001b5a8)[iVar1 * 2] = 1;
            break;
          }
          iVar1 = iVar2;
        } while (iVar2 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",1000);
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_24);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x69,"e_aep.c",0x26e);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x68,0x74,"e_aep.c",0x265);
  }
  iVar1 = BN_mod_exp(param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}
