// 功能：功能未能确认；函数体调用了 FUN_001e071c。
// 名称：ASN1_parse_dump
// 地址：0x1e0e8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_parse_dump(BIO *bp,uchar *pp,long len,int indent,int dump)

{
  int iVar1;
  uchar *local_14;

  local_14 = pp;
  iVar1 = FUN_001e071c(bp,&local_14,len,0,0,indent,dump);
  return iVar1;
}
