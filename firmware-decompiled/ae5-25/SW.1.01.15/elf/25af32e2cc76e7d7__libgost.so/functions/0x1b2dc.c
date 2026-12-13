// 功能：将调用转交给 ASN1_item_i2d。
// 名称：i2d_GOST_KEY_INFO
// 地址：0x1b2dc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void i2d_GOST_KEY_INFO(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_KEY_INFO_it);
  return;
}
