// 功能：将调用转交给 ASN1_item_i2d。
// 名称：i2d_PROFESSION_INFO
// 地址：0x1678fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_PROFESSION_INFO(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)PROFESSION_INFO_it);
  return;
}
