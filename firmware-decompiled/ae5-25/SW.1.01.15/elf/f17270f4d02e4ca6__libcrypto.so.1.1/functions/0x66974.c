// 功能：实现 ASN1_GENERALIZEDTIME_print：输出日志或调试信息；调用 ASN1_TIME_print，根据条件分支处理，返回处理结果。
// 名称：ASN1_GENERALIZEDTIME_print
// 地址：0x66974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_GENERALIZEDTIME_print(BIO *fp,ASN1_GENERALIZEDTIME *a)

{
  int iVar1;

  if (a->type == 0x18) {
    iVar1 = ASN1_TIME_print(fp,a);
    return iVar1;
  }
  return 0;
}
