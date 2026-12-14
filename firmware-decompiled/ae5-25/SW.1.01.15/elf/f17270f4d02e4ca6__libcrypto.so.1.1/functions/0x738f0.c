// 功能：实现 ASN1_item_d2i：处理相关业务逻辑；调用 ASN1_item_ex_d2i，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_d2i
// 地址：0x738f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_VALUE * ASN1_item_d2i(ASN1_VALUE **val,uchar **in,long len,ASN1_ITEM *it)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_VALUE *local_2c;
  ASN1_TLC local_28;

  local_2c = (ASN1_VALUE *)0x0;
  if (val == (ASN1_VALUE **)0x0) {
    val = &local_2c;
  }
  local_28.valid = '\0';
  iVar1 = ASN1_item_ex_d2i(val,in,len,it,-1,0,'\0',&local_28);
  if (iVar1 < 1) {
    pAVar2 = (ASN1_VALUE *)0x0;
  }
  else {
    pAVar2 = *val;
  }
  return pAVar2;
}
