// 功能：实现 SSL_COMP_get_compression_methods：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once，操作全局量 DAT_00075490、LAB_0002f320_1，返回处理结果。
// 名称：SSL_COMP_get_compression_methods
// 地址：0x31334
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

stack_st_SSL_COMP * SSL_COMP_get_compression_methods(void)

{
  CRYPTO_THREAD_run_once(&DAT_00075490,&LAB_0002f320_1);
  return DAT_000753c0;
}
