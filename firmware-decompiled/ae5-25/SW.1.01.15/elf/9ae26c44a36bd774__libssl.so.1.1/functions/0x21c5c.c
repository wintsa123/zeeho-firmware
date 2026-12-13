// 功能：通过过程链接表转发对 OCSP_resp_count 的调用。
// 名称：OCSP_resp_count
// 地址：0x21c5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OCSP_resp_count(OCSP_BASICRESP *bs)

{
  int iVar1;

  iVar1 = OCSP_resp_count(bs);
  return iVar1;
}
