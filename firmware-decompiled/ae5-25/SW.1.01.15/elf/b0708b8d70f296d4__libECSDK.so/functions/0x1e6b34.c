// 功能：实现 X509_REVOKED_get_ext：查询、读取或获取所需数据；操作全局量 LAB_000e7c70，返回处理结果。
// 名称：X509_REVOKED_get_ext
// 地址：0x1e6b34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_REVOKED_get_ext(X509_REVOKED *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = (X509_EXTENSION *)(*(code *)&LAB_000e7c70)(x->extensions);
  return pXVar1;
}
