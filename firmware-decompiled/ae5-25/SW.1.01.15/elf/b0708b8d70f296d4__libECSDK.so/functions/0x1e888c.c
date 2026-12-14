// 功能：实现 X509_TRUST_get0：查询、读取或获取所需数据；调用 sk_value，操作全局量 DAT_00362a58、DAT_00372c20，根据条件分支处理，返回处理结果。
// 名称：X509_TRUST_get0
// 地址：0x1e888c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_TRUST * X509_TRUST_get0(int idx)

{
  X509_TRUST *pXVar1;

  if (idx < 0) {
    return (X509_TRUST *)0x0;
  }
  if (idx < 8) {
    return (X509_TRUST *)(&DAT_00362a58 + idx * 0x18);
  }
  pXVar1 = sk_value(DAT_00372c20,idx + -8);
  return pXVar1;
}
