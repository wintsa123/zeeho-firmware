// 功能：实现 OBJ_sigid_free：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free、OPENSSL_sk_free，操作全局量 DAT_001de1a8、LAB_00121f90_1。
// 名称：OBJ_sigid_free
// 地址：0x122148
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OBJ_sigid_free(void)

{
  OPENSSL_sk_pop_free(DAT_001de1a8,&LAB_00121f90_1);
  DAT_001de1a8 = 0;
  OPENSSL_sk_free(DAT_001de1ac);
  DAT_001de1ac = 0;
  return;
}
