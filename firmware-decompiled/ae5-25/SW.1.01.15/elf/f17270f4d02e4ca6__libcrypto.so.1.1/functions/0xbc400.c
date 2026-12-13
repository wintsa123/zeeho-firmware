// 功能：功能未能确认；可见对 CRYPTO_memcmp 的调用。
// 名称：FUN_000bc400
// 地址：0xbc400
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000bc400(void *param_1)

{
  int iVar1;

  FUN_000b5f00();
  iVar1 = CRYPTO_memcmp(&DAT_00183560,param_1,0x20);
  return iVar1 != 0;
}
