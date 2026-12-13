// 功能：将调用转交给 ASN1_item_i2d。
// 名称：FUN_000abf84
// 地址：0xabf84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000abf84(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)&DAT_001c7fe4);
  return;
}
