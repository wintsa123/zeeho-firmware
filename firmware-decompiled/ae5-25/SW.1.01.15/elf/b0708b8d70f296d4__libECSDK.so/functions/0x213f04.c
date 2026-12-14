// 功能：实现 ASN1_seq_unpack：处理相关业务逻辑；调用 d2i_ASN1_SET、ERR_put_error，使用字符串 "asn_pack.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_seq_unpack
// 地址：0x213f04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_BLOCK * ASN1_seq_unpack(uchar *buf,int len,undefined1 *d2i,free_func *free_func)

{
  stack_st_OPENSSL_BLOCK *psVar1;
  uchar *local_14;

  local_14 = buf;
  psVar1 = d2i_ASN1_SET((stack_st_OPENSSL_BLOCK **)0x0,&local_14,len,d2i,free_func,0x10,0);
  if (psVar1 == (stack_st_OPENSSL_BLOCK *)0x0) {
    ERR_put_error(0xd,0x7f,0x6e,"asn_pack.c",0x4f);
    return (stack_st_OPENSSL_BLOCK *)0x0;
  }
  return psVar1;
}
