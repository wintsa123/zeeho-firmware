// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_lock、lh_retrieve，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：FUN_001b70f8
// 地址：0x1b70f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * FUN_001b70f8(void *param_1)

{
  void *pvVar1;
  _LHASH *local_1c [2];

  if (DAT_00371218 == (undefined **)0x0) {
    CRYPTO_lock(9,1,"err.c",0x129);
    if (DAT_00371218 == (undefined **)0x0) {
      DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
    }
    CRYPTO_lock(10,1,"err.c",300);
  }
  local_1c[0] = (_LHASH *)(*(code *)DAT_00371218[5])(0);
  if (local_1c[0] == (_LHASH *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    CRYPTO_lock(5,1,"err.c",0x1f5);
    pvVar1 = lh_retrieve(local_1c[0],param_1);
    CRYPTO_lock(6,1,"err.c",0x1f7);
    (*(code *)DAT_00371218[6])(local_1c);
  }
  return pvVar1;
}
