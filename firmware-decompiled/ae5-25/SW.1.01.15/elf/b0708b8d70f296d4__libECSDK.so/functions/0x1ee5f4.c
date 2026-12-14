// 功能：实现 X509_PURPOSE_get0：查询、读取或获取所需数据；调用 sk_value，操作全局量 DAT_00362c44、DAT_00372c48，根据条件分支处理，返回处理结果。
// 名称：X509_PURPOSE_get0
// 地址：0x1ee5f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_PURPOSE * X509_PURPOSE_get0(int idx)

{
  X509_PURPOSE *pXVar1;

  if (idx < 0) {
    return (X509_PURPOSE *)0x0;
  }
  if (idx < 9) {
    return (X509_PURPOSE *)(&DAT_00362c44 + idx * 0x1c);
  }
  pXVar1 = sk_value(DAT_00372c48,idx + -9);
  return pXVar1;
}
