// 功能：实现 OPENSSL_init_crypto：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_THREAD_run_once、FUN_00150dd0、CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock、ENGINE_register_all_complete，使用字符串 "crypto/init.c"，并访问全局量 DAT_001de0e4，根据条件分支处理。
// 名称：OPENSSL_init_crypto
// 地址：0x113550
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_init_crypto(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  if (DAT_001de0e4 == 0) {
    iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0ec,0x1132f5);
    if (((((((iVar1 != 0) && (DAT_001de0e0 != 0)) &&
           (((param_1 & 0x40000) != 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0f0,&LAB_001131d4_1), iVar1 != 0 &&
             (DAT_001de090 != 0)))))) &&
          (((param_1 & 1) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0f4,&LAB_001131e4_1), iVar1 != 0 &&
            (DAT_001de094 != 0)))))) &&
         ((((param_1 & 2) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0f4,&LAB_001132dc_1), iVar1 != 0 &&
            (DAT_001de0d4 != 0)))) &&
          (((param_1 & 0x10) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0f8,&LAB_001131f4_1), iVar1 != 0 &&
            (DAT_001de098 != 0)))))))) &&
        ((((((param_1 & 4) == 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0f8,&LAB_001132c8_1), iVar1 != 0 &&
             (DAT_001de0cc != 0)))) &&
           (((param_1 & 0x20) == 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0fc,&LAB_001131f4_1), iVar1 != 0 &&
             (DAT_001de098 != 0)))))) &&
          (((param_1 & 8) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de0fc,&LAB_001132b4_1), iVar1 != 0 &&
            (DAT_001de0c8 != 0)))))) &&
         (((param_1 & 0x20000) == 0 || (iVar1 = FUN_00150dd0(), iVar1 != 0)))))) &&
       (((param_1 & 0x80) == 0 ||
        ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de100,&LAB_001132a0_1), iVar1 != 0 &&
         (DAT_001de0c4 != 0)))))) {
      if ((param_1 & 0x40) != 0) {
        CRYPTO_THREAD_write_lock(DAT_001de0d8);
        DAT_001de0bc = 0;
        if (param_3 != (undefined4 *)0x0) {
          DAT_001de0bc = *param_3;
        }
        iVar2 = CRYPTO_THREAD_run_once(&DAT_001de100,0x113289);
        iVar1 = DAT_001de0c0;
        if (iVar2 == 0) {
          CRYPTO_THREAD_unlock(DAT_001de0d8);
          return 0;
        }
        CRYPTO_THREAD_unlock(DAT_001de0d8);
        if (iVar1 == 0) {
          return 0;
        }
      }
      if ((((((param_1 & 0x100) == 0) ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de104,&LAB_00113264_1), iVar1 != 0 &&
             (DAT_001de0b8 != 0)))) &&
           (((param_1 & 0x800) == 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de108,&LAB_00113250_1), iVar1 != 0 &&
             (DAT_001de0b0 != 0)))))) &&
          (((param_1 & 0x1000) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de10c,&LAB_0011323c_1), iVar1 != 0 &&
            (DAT_001de0ac != 0)))))) &&
         ((((param_1 & 0x200) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de110,&LAB_00113228_1), iVar1 != 0 &&
            (DAT_001de0a8 != 0)))) &&
          (((param_1 & 0x400) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de114,&LAB_00113214_1), iVar1 != 0 &&
            (DAT_001de0a4 != 0)))))))) {
        if ((param_1 & 0xfe00) != 0) {
          ENGINE_register_all_complete();
        }
        if (((param_1 & 0x10000) == 0) ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_001de118,&LAB_00113204_1), iVar1 != 0 &&
            (DAT_001de0a0 != 0)))) {
          return 1;
        }
      }
    }
  }
  else if ((param_1 & 0x40000) == 0) {
    ERR_put_error(0xf,0x74,0x46,"crypto/init.c",0x249);
    return 0;
  }
  return 0;
}
