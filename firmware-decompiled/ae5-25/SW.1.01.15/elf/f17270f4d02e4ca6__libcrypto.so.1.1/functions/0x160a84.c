// 功能：实现 X509_CRL_set1_lastUpdate：设置、写入或发送数据；调用 ASN1_STRING_dup、ASN1_TIME_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509_CRL_set1_lastUpdate
// 地址：0x160a84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509_CRL_set1_lastUpdate(int param_1,ASN1_STRING *param_2)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    return false;
  }
  puVar1 = (undefined4 *)(param_1 + 0x10);
  if (((ASN1_STRING *)*puVar1 != param_2) &&
     (param_2 = ASN1_STRING_dup(param_2), param_2 != (ASN1_STRING *)0x0)) {
    ASN1_TIME_free((ASN1_TIME *)*puVar1);
    *puVar1 = param_2;
  }
  return param_2 != (ASN1_STRING *)0x0;
}
