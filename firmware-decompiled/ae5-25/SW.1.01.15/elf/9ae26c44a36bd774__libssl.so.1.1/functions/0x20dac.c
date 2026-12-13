// 功能：通过过程链接表转发对 OCSP_SINGLERESP_get1_ext_d2i 的调用。
// 名称：OCSP_SINGLERESP_get1_ext_d2i
// 地址：0x20dac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * OCSP_SINGLERESP_get1_ext_d2i(OCSP_SINGLERESP *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = OCSP_SINGLERESP_get1_ext_d2i(x,nid,crit,idx);
  return pvVar1;
}
