// 功能：实现 ASN1_BIT_STRING_set_asc：设置、写入或发送数据；调用 ASN1_BIT_STRING_num_asc、ASN1_BIT_STRING_set_bit，根据条件分支处理，返回处理结果。
// 名称：ASN1_BIT_STRING_set_asc
// 地址：0x719a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_set_asc(ASN1_BIT_STRING *bs,char *name,int value,BIT_STRING_BITNAME *tbl)

{
  int iVar1;
  int iVar2;

  iVar1 = ASN1_BIT_STRING_num_asc(name,tbl);
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((bs != (ASN1_BIT_STRING *)0x0) &&
       (iVar1 = ASN1_BIT_STRING_set_bit(bs,iVar1,value), iVar2 = 0, iVar1 != 0)) {
      iVar2 = 1;
    }
  }
  return iVar2;
}
