// 功能：通过过程链接表转发对 EC_POINT_point2oct 的调用。
// 名称：EC_POINT_point2oct
// 地址：0xe77e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t EC_POINT_point2oct(EC_GROUP *group,EC_POINT *p,point_conversion_form_t form,uchar *buf,
                         size_t len,BN_CTX *ctx)

{
  size_t sVar1;

  sVar1 = EC_POINT_point2oct(group,p,form,buf,len,ctx);
  return sVar1;
}
