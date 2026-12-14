// 功能：实现 i2a_ACCESS_DESCRIPTION：处理相关业务逻辑；调用 i2a_ASN1_OBJECT，返回处理结果。
// 名称：i2a_ACCESS_DESCRIPTION
// 地址：0x1ef1c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2a_ACCESS_DESCRIPTION(BIO *bp,ACCESS_DESCRIPTION *a)

{
  i2a_ASN1_OBJECT(bp,a->method);
  return 2;
}
