// 功能：通过过程链接表转发对 i2d_ASN1_SET 的调用。
// 名称：i2d_ASN1_SET
// 地址：0xdf4e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_SET(stack_st_OPENSSL_BLOCK *a,uchar **pp,undefined1 *i2d,int ex_tag,int ex_class,
                int is_set)

{
  int iVar1;

  iVar1 = i2d_ASN1_SET(a,pp,i2d,ex_tag,ex_class,is_set);
  return iVar1;
}
