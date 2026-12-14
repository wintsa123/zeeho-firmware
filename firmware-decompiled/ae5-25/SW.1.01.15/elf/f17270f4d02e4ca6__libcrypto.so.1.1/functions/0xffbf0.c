// 功能：实现 ERR_reason_error_string：输出日志或调试信息；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_read_lock、OPENSSL_LH_retrieve、CRYPTO_THREAD_unlock，操作全局量 DAT_001dcab8、LAB_000ff7f8_1，根据条件分支处理，返回处理结果。
// 名称：ERR_reason_error_string
// 地址：0xffbf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * ERR_reason_error_string(ulong e)

{
  int iVar1;
  char *pcVar2;
  uint local_20 [3];

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dcab8,&LAB_000ff7f8_1);
  pcVar2 = (char *)0x0;
  if ((iVar1 != 0) && (pcVar2 = (char *)0x0, DAT_001dcaa8 != 0)) {
    local_20[0] = e & 0xff000fff;
    CRYPTO_THREAD_read_lock(DAT_001dcaa0);
    iVar1 = OPENSSL_LH_retrieve(DAT_001dcaa4,local_20);
    CRYPTO_THREAD_unlock(DAT_001dcaa0);
    if (iVar1 == 0) {
      local_20[0] = e & 0xfff;
      CRYPTO_THREAD_read_lock(DAT_001dcaa0);
      iVar1 = OPENSSL_LH_retrieve(DAT_001dcaa4,local_20);
      CRYPTO_THREAD_unlock(DAT_001dcaa0);
      if (iVar1 == 0) {
        return (char *)0x0;
      }
    }
    pcVar2 = *(char **)(iVar1 + 4);
  }
  return pcVar2;
}
