// 功能：功能未能确认；可见对 CRYPTO_mem_ctrl、lh_new 的调用。
// 名称：OBJ_NAME_init
// 地址：0x1f3b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_NAME_init(void)

{
  if (DAT_00372c58 == (_LHASH *)0x0) {
    CRYPTO_mem_ctrl(3);
    DAT_00372c58 = lh_new((LHASH_HASH_FN_TYPE)&LAB_001f3af0_1,(LHASH_COMP_FN_TYPE)&DAT_001f3a9d);
    CRYPTO_mem_ctrl(2);
    return (uint)(DAT_00372c58 != (_LHASH *)0x0);
  }
  return 1;
}
