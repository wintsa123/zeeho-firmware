// 功能：实现 ERR_get_implementation：查询、读取或获取所需数据；调用 CRYPTO_lock，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：ERR_get_implementation
// 地址：0x1b7534
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ERR_FNS * ERR_get_implementation(void)

{
  if ((ERR_FNS *)DAT_00371218 != (ERR_FNS *)0x0) {
    return (ERR_FNS *)DAT_00371218;
  }
  CRYPTO_lock(9,1,"err.c",0x129);
  if ((ERR_FNS *)DAT_00371218 == (ERR_FNS *)0x0) {
    DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
  }
  CRYPTO_lock(10,1,"err.c",300);
  return (ERR_FNS *)DAT_00371218;
}
