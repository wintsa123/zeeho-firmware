// 功能：实现 X509_PURPOSE_set：设置、写入或发送数据；调用 X509_PURPOSE_get_by_id、ERR_put_error，使用字符串 "crypto/x509v3/v3_purp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_PURPOSE_set
// 地址：0x16eb70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PURPOSE_set(int *p,int purpose)

{
  int iVar1;

  iVar1 = X509_PURPOSE_get_by_id(purpose);
  if (iVar1 == -1) {
    ERR_put_error(0x22,0x8d,0x92,"crypto/x509v3/v3_purp.c",0x62);
    return 0;
  }
  *p = purpose;
  return 1;
}
