// 功能：实现 BIO_asn1_get_suffix：查询、读取或获取所需数据；调用 BIO_ctrl，根据条件分支处理，返回处理结果。
// 名称：BIO_asn1_get_suffix
// 地址：0x6ff64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_asn1_get_suffix(BIO *b,undefined1 **psuffix,undefined1 **psuffix_free)

{
  long lVar1;
  undefined1 *local_18;
  undefined1 *puStack_14;

  lVar1 = BIO_ctrl(b,0x98,0,&local_18);
  if (0 < lVar1) {
    *psuffix = local_18;
    *psuffix_free = puStack_14;
  }
  return lVar1;
}
