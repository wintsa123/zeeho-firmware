// 功能：通过过程链接表转发对 DSA_get_ex_data 的调用。
// 名称：DSA_get_ex_data
// 地址：0x113b4
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DSA_get_ex_data(DSA *d,int idx)

{
  void *pvVar1;

  pvVar1 = DSA_get_ex_data(d,idx);
  return pvVar1;
}
