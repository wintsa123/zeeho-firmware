// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_init、BN_num_bits、FUN_000116c8、ERR_get_next_error_library、ERR_put_error，使用字符串 "e_aep.c"，并访问全局量 DAT_0001b580，根据条件分支处理。
// 名称：FUN_00012684
// 地址：0x12684
// 组件：libaep.so
// 反编译器：Ghidra 12.2

bool FUN_00012684(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,
                 undefined4 param_5,undefined4 param_6,BIGNUM *param_7,BN_CTX *param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_40;
  BIGNUM BStack_3c;

  BN_init(&BStack_3c);
  iVar1 = BN_num_bits(param_7);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_40);
    if (iVar1 != 0) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      iVar2 = 0x26e;
      iVar1 = 0x69;
      goto LAB_000127d8;
    }
    iVar1 = (*DAT_0001b588)(local_40,param_3,param_4,param_7,param_2,0);
    if (iVar1 != 0) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_40 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_40);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
      goto LAB_000127dc;
    }
    CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      if (local_40 == (&DAT_0001b5ac)[iVar1 * 2]) {
        (&DAT_0001b5a8)[iVar1 * 2] = 1;
        break;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0x100);
    CRYPTO_lock(10,0x1e,"e_aep.c",1000);
LAB_00012768:
    iVar1 = FUN_000119bc(&BStack_3c,param_5,param_6,param_7,param_8);
    if (iVar1 != 0) {
      iVar1 = BN_mod_mul(param_2,param_2,&BStack_3c,param_7,param_8);
      bVar3 = iVar1 != 0;
      goto LAB_00012800;
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    iVar2 = 0x265;
    iVar1 = 0x74;
LAB_000127d8:
    ERR_put_error(DAT_0001b580,0x68,iVar1,"e_aep.c",iVar2);
LAB_000127dc:
    iVar1 = BN_mod_exp(param_2,param_3,param_4,param_7,param_8);
    if (iVar1 != 0) goto LAB_00012768;
  }
  bVar3 = false;
LAB_00012800:
  BN_free(&BStack_3c);
  return bVar3;
}
