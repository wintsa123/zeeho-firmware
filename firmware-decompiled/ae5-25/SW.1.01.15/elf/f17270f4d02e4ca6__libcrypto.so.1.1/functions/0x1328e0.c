// 功能：实现 RAND_DRBG_bytes：处理相关业务逻辑；调用 FUN_00133288、CRYPTO_secure_clear_free、RAND_DRBG_generate，使用字符串 "crypto/rand/drbg_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：RAND_DRBG_bytes
// 地址：0x1328e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RAND_DRBG_bytes(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_24 [2];

  local_24[0] = 0;
  iVar1 = FUN_00133288(local_24,*(undefined4 *)(param_1 + 0x38));
  do {
    if (param_3 == 0) {
      uVar4 = 1;
joined_r0x0013292c:
      if (iVar1 == 0) {
        return uVar4;
      }
      CRYPTO_secure_clear_free(local_24[0],iVar1,"crypto/rand/drbg_lib.c",0x29a);
      return uVar4;
    }
    uVar3 = *(uint *)(param_1 + 0x20);
    if (param_3 <= *(uint *)(param_1 + 0x20)) {
      uVar3 = param_3;
    }
    iVar2 = RAND_DRBG_generate(param_1,param_2,uVar3,0,local_24[0],iVar1);
    if (iVar2 == 0) {
      uVar4 = 0;
      goto joined_r0x0013292c;
    }
    param_3 = param_3 - uVar3;
    param_2 = param_2 + uVar3;
  } while( true );
}
