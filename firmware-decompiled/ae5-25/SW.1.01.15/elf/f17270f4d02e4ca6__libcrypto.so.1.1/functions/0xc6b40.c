// 功能：将调用转交给 ASN1_item_d2i。
// 名称：FUN_000c6b40
// 地址：0xc6b40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c6b40(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)&DAT_001c8aac);
  return;
}
