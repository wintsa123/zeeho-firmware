// 功能：实现 asn1_set_choice_selector：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：asn1_set_choice_selector
// 地址：0x1de724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_set_choice_selector(ASN1_VALUE **pval,int value,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = *(int *)(*pval + it->utype);
  *(int *)(*pval + it->utype) = value;
  return iVar1;
}
