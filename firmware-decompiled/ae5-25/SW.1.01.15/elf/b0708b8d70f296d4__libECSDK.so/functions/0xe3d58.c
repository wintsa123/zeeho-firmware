// 功能：通过过程链接表转发对 BIO_asn1_set_prefix 的调用。
// 名称：BIO_asn1_set_prefix
// 地址：0xe3d58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_asn1_set_prefix(BIO *b,undefined1 *prefix,undefined1 *prefix_free)

{
  int iVar1;

  iVar1 = BIO_asn1_set_prefix(b,prefix,prefix_free);
  return iVar1;
}
