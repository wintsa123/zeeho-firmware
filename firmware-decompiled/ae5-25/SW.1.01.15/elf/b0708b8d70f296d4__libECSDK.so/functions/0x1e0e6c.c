// 功能：功能未能确认；函数体调用了 FUN_001e071c。
// 名称：ASN1_parse
// 地址：0x1e0e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_parse(BIO *bp,uchar *pp,long len,int indent)

{
  int iVar1;
  uchar *local_14 [2];

  local_14[0] = pp;
  iVar1 = FUN_001e071c(bp,local_14,len,0,0,indent,0);
  return iVar1;
}
