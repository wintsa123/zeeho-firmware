// 功能：实现 ASN1_item_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_ex_new，根据条件分支处理，返回处理结果。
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
