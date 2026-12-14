// 功能：实现 ASN1_STRING_length_set：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
// 名称：ASN1_STRING_length_set
// 地址：0x6d694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_STRING_length_set(ASN1_STRING *x,int n)

{
  x->length = n;
  return;
}
