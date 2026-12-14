// 功能：实现 ERR_unload_strings：清理、释放相关资源或注销对象；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_LH_delete、CRYPTO_THREAD_unlock，操作全局量 DAT_001dcab8、LAB_000ff7f8_1，根据条件分支处理，包含循环遍历。
// 名称：ERR_unload_strings
// 地址：0xffaec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  int iVar1;
  ulong uVar2;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dcab8,&LAB_000ff7f8_1);
  if ((iVar1 == 0) || (DAT_001dcaa8 == 0)) {
    return;
  }
  CRYPTO_THREAD_write_lock(DAT_001dcaa0);
  uVar2 = str->error;
  while (uVar2 != 0) {
    OPENSSL_LH_delete(DAT_001dcaa4,str);
    str = str + 1;
    uVar2 = str->error;
  }
  CRYPTO_THREAD_unlock(DAT_001dcaa0);
  return;
}
