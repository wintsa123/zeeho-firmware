// 功能：实现 OPENSSL_issetugid：处理相关业务逻辑；调用 getauxval，返回处理结果。
// 名称：OPENSSL_issetugid
// 地址：0x1570fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OPENSSL_issetugid(void)

{
  int iVar1;

  iVar1 = getauxval(0x17);
  return (uint)(iVar1 != 0);
}
