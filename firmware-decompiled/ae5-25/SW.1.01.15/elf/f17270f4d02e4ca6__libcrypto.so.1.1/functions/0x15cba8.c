// 功能：实现 X509_TRUST_get0：查询、读取或获取所需数据；调用 OPENSSL_sk_value，操作全局量 DAT_001df5a0，根据条件分支处理，返回处理结果。
// 名称：X509_TRUST_get0
// 地址：0x15cba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_TRUST * X509_TRUST_get0(int idx)

{
  X509_TRUST *pXVar1;

  if (idx < 0) {
    return (X509_TRUST *)0x0;
  }
  if (idx < 8) {
    return (X509_TRUST *)(idx * 0x18 + 0x1dc2ec);
  }
  pXVar1 = (X509_TRUST *)OPENSSL_sk_value(DAT_001df5a0,idx + -8);
  return pXVar1;
}
