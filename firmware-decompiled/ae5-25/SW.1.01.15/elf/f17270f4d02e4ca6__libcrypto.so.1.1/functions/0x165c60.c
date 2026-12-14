// 功能：实现 d2i_IPAddressFamily：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_IPAddressFamily
// 地址：0x165c60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

IPAddressFamily * d2i_IPAddressFamily(IPAddressFamily **a,uchar **in,long len)

{
  IPAddressFamily *pIVar1;

  pIVar1 = (IPAddressFamily *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)IPAddressFamily_it)
  ;
  return pIVar1;
}
