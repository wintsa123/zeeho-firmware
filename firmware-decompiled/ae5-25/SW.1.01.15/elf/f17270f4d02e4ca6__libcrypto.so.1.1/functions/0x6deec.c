// 功能：功能未能确认；函数体调用了 FUN_0006d6d0。
// 名称：ASN1_parse_dump
// 地址：0x6deec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_parse_dump(BIO *bp,uchar *pp,long len,int indent,int dump)

{
  int iVar1;
  uchar *local_14 [2];

  local_14[0] = pp;
  iVar1 = FUN_0006d6d0(bp,local_14,len,0,0,indent,dump);
  return iVar1;
}
