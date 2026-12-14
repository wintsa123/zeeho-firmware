// 功能：实现 SSL_get_ex_data_X509_STORE_CTX_idx：设置、写入或发送数据；调用 CRYPTO_THREAD_run_once，操作全局量 DAT_000753b8、DAT_000753b4，根据条件分支处理，返回处理结果。
// 名称：SSL_get_ex_data_X509_STORE_CTX_idx
// 地址：0x2deb8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_get_ex_data_X509_STORE_CTX_idx(void)

{
  int iVar1;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_000753b8,0x2dc55);
  if ((iVar1 == 0) || (DAT_000753b4 == 0)) {
    return -1;
  }
  return DAT_000752bc;
}
