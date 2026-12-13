// 功能：功能未能确认；可见对 ASN1_item_ex_new 的调用。
// 名称：ASN1_item_new
// 地址：0x74d7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_VALUE * ASN1_item_new(ASN1_ITEM *it)

{
  int iVar1;
  ASN1_VALUE *local_c;

  local_c = (ASN1_VALUE *)0x0;
  iVar1 = ASN1_item_ex_new(&local_c,it);
  if (iVar1 < 1) {
    local_c = (ASN1_VALUE *)0x0;
  }
  return local_c;
}
