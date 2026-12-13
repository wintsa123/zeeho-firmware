// 功能：通过过程链接表转发对 getloadavg 的调用。
// 名称：getloadavg
// 地址：0x17c34
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getloadavg(double *__loadavg,int __nelem)

{
  int iVar1;

  iVar1 = getloadavg(__loadavg,__nelem);
  return iVar1;
}
