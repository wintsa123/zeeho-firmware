// 功能：实现 OCSP_BASICRESP_add_ext：设置、写入或发送数据；调用 X509v3_add_ext，返回处理结果。
// 名称：OCSP_BASICRESP_add_ext
// 地址：0x122c48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_BASICRESP_add_ext(OCSP_BASICRESP *x,X509_EXTENSION *ex,int loc)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509v3_add_ext((stack_st_X509_EXTENSION **)&x[1].signatureAlgorithm,ex,loc);
  return (uint)(psVar1 != (stack_st_X509_EXTENSION *)0x0);
}
