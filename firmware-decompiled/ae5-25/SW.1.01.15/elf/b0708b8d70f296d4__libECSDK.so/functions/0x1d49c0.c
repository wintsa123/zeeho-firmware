// 功能：实现 EVP_PBE_cleanup：清理、释放相关资源或注销对象；调用 sk_pop_free，操作全局量 DAT_00372c14、DAT_001d4759。
// 名称：EVP_PBE_cleanup
// 地址：0x1d49c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PBE_cleanup(void)

{
  sk_pop_free(DAT_00372c14,(func *)&DAT_001d4759);
  DAT_00372c14 = (_STACK *)0x0;
  return;
}
