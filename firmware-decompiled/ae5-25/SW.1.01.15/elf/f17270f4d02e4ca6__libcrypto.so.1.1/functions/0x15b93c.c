// 功能：实现 X509_OBJECT_get0_X509_CRL：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_OBJECT_get0_X509_CRL
// 地址：0x15b93c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_OBJECT_get0_X509_CRL(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 2)) {
    return 0;
  }
  return param_1[1];
}
