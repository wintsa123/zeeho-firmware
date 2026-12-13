// 功能：功能未能确认；可见对 X509V3_add1_i2d 的调用。
// 名称：OCSP_BASICRESP_add1_ext_i2d
// 地址：0x122c40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_BASICRESP_add1_ext_i2d(OCSP_BASICRESP *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = X509V3_add1_i2d((stack_st_X509_EXTENSION **)&x[1].signatureAlgorithm,nid,value,crit,flags)
  ;
  return iVar1;
}
